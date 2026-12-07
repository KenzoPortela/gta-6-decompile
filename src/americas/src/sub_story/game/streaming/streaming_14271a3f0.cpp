#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/peds/peds_140263ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a65f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/text/text_1403df6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/stats/stats_140467300.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f4f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/scene/scene_140536b40.h"
#include "americas/src/sub_story/game/scene/scene_14053bb40.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140651eb0.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ca90.h"
#include "americas/src/sub_story/game/system/system_140b19bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/task/ai_140d72880.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/peds/peds_140f51b60.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_14106e550.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c05c0.h"
#include "americas/src/sub_story/game/audio/audio_1410e0c50.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411462a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140a460.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/network/network_1417ff3d0.h"
#include "americas/src/sub_story/game/scene/scene_141857270.h"
#include "americas/src/sub_story/game/network/network_14186f2b0.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141959d80.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/system/system_141b998b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9220.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141d0ca90.h"
#include "americas/src/sub_story/game/animation/animation_141db7500.h"
#include "americas/src/sub_story/game/scene/scene_141e405f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9f8b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa7940.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7dd0.h"
#include "americas/src/sub_story/game/scene/scene_141fd9c10.h"
#include "americas/src/sub_story/game/scene/scene_141fede50.h"
#include "americas/src/sub_story/game/renderer/renderer_142033700.h"
#include "americas/src/sub_story/game/system/system_142058e20.h"
#include "americas/src/sub_story/game/scene/scene_1420837d0.h"
#include "americas/src/sub_story/game/physics/physics_1420ae370.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b57e0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145924e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7420.h"
#include "americas/src/sub_story/game/network/network_1459ba740.h"
#include "americas/src/sub_story/game/animation/animation_145a5a600.h"
#include "americas/src/sub_story/game/animation/animation_145a5a730.h"
#include "americas/src/sub_story/game/animation/animation_145a5a860.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa46a0.h"
#include "americas/src/sub_story/game/peds/peds_145b24310.h"
#include "americas/src/sub_story/game/scene/scene_145bd6e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cca8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebac70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebacf0.h"

int32_t sub_14271a3f0(void)
{
    uint64_t v1, v2, v15, v185;
    uint32_t v3, v5, v186, v187, v188, v189;
    struct s_14271a3f0_57 *v4;
    struct s_14271a3f0_58 *v6;
    struct s_14271a3f0_59 *v7;
    struct s_14271a3f0_60 *v8;
    struct s_14271a3f0_61 *v9;
    struct s_14271a3f0_62 *v10;
    struct s_14271a3f0_63 *v11;
    struct s_14271a3f0_64 *v12;
    struct s_14271a3f0_65 *v13;
    struct s_14271a3f0_66 *v14;
    struct s_14271a3f0_67 *v16;
    struct s_14271a3f0_70 *v17;
    struct s_14271a3f0_77 *v18;
    struct s_14271a3f0_79 *v19;
    struct s_14271a3f0_80 *v20;
    struct s_14271a3f0_101 *v21;
    struct s_14271a3f0_102 *v22;
    struct s_14271a3f0_103 *v23;
    struct s_14271a3f0_104 *v24;
    struct s_14271a3f0_107 *v25;
    struct s_14271a3f0_108 *v26;
    struct s_14271a3f0_111 *v27;
    struct s_14271a3f0_112 *v28;
    struct s_14271a3f0_115 *v29;
    struct s_14271a3f0_116 *v30;
    struct s_14271a3f0_119 *v31;
    struct s_14271a3f0_120 *v32;
    struct s_14271a3f0_126 *v33;
    struct s_14271a3f0_136 *v34;
    struct s_14271a3f0_137 *v35;
    struct s_14271a3f0_140 *v36;
    struct s_14271a3f0_141 *v37;
    struct s_14271a3f0_144 *v38;
    struct s_14271a3f0_145 *v39;
    struct s_14271a3f0_148 *v40;
    struct s_14271a3f0_149 *v41;
    struct s_14271a3f0_151 *v42;
    struct s_14271a3f0_154 *v43;
    struct s_14271a3f0_155 *v44;
    struct s_14271a3f0_158 *v45;
    struct s_14271a3f0_159 *v46;
    struct s_14271a3f0_162 *v47;
    struct s_14271a3f0_163 *v48;
    struct s_14271a3f0_166 *v49;
    struct s_14271a3f0_167 *v50;
    struct s_14271a3f0_170 *v51;
    struct s_14271a3f0_171 *v52;
    struct s_14271a3f0_174 *v53;
    struct s_14271a3f0_175 *v54;
    struct s_14271a3f0_177 *v55;
    struct s_14271a3f0_182 *v56;
    struct s_14271a3f0_183 *v57;
    struct s_14271a3f0_186 *v58;
    struct s_14271a3f0_187 *v59;
    struct s_14271a3f0_190 *v60;
    struct s_14271a3f0_191 *v61;
    struct s_14271a3f0_194 *v62;
    struct s_14271a3f0_195 *v63;
    struct s_14271a3f0_200 *v64;
    struct s_14271a3f0_201 *v65;
    struct s_14271a3f0_204 *v66;
    struct s_14271a3f0_205 *v67;
    struct s_14271a3f0_208 *v68;
    struct s_14271a3f0_209 *v69;
    struct s_14271a3f0_212 *v70;
    struct s_14271a3f0_213 *v71;
    struct s_14271a3f0_216 *v72;
    struct s_14271a3f0_217 *v73;
    struct s_14271a3f0_220 *v74;
    struct s_14271a3f0_221 *v75;
    struct s_14271a3f0_224 *v76;
    struct s_14271a3f0_225 *v77;
    struct s_14271a3f0_228 *v78;
    struct s_14271a3f0_230 *v79;
    struct s_14271a3f0_231 *v80;
    struct s_14271a3f0_236 *v81;
    struct s_14271a3f0_237 *v82;
    struct s_14271a3f0_240 *v83;
    struct s_14271a3f0_241 *v84;
    struct s_14271a3f0_244 *v85;
    struct s_14271a3f0_245 *v86;
    struct s_14271a3f0_248 *v87;
    struct s_14271a3f0_249 *v88;
    struct s_14271a3f0_252 *v89;
    struct s_14271a3f0_254 *v90;
    struct s_14271a3f0_255 *v91;
    struct s_14271a3f0_68 *v92;
    struct s_14271a3f0_69 *v93;
    struct s_14271a3f0_71 *v94;
    struct s_14271a3f0_81 *v95;
    struct s_14271a3f0_82 *v96;
    struct s_14271a3f0_83 *v97;
    struct s_14271a3f0_85 *v98;
    struct s_14271a3f0_87 *v99;
    struct s_14271a3f0_88 *v100;
    struct s_14271a3f0_105 *v101;
    struct s_14271a3f0_106 *v102;
    struct s_14271a3f0_109 *v103;
    struct s_14271a3f0_110 *v104;
    struct s_14271a3f0_113 *v105;
    struct s_14271a3f0_114 *v106;
    struct s_14271a3f0_117 *v107;
    struct s_14271a3f0_118 *v108;
    struct s_14271a3f0_128 *v109;
    struct s_14271a3f0_129 *v110;
    struct s_14271a3f0_130 *v111;
    struct s_14271a3f0_131 *v112;
    struct s_14271a3f0_132 *v113;
    struct s_14271a3f0_133 *v114;
    struct s_14271a3f0_134 *v115;
    struct s_14271a3f0_135 *v116;
    struct s_14271a3f0_138 *v117;
    struct s_14271a3f0_139 *v118;
    struct s_14271a3f0_142 *v119;
    struct s_14271a3f0_143 *v120;
    struct s_14271a3f0_146 *v121;
    struct s_14271a3f0_147 *v122;
    struct s_14271a3f0_152 *v123;
    struct s_14271a3f0_153 *v124;
    struct s_14271a3f0_156 *v125;
    struct s_14271a3f0_157 *v126;
    struct s_14271a3f0_160 *v127;
    struct s_14271a3f0_161 *v128;
    struct s_14271a3f0_164 *v129;
    struct s_14271a3f0_165 *v130;
    struct s_14271a3f0_168 *v131;
    struct s_14271a3f0_169 *v132;
    struct s_14271a3f0_172 *v133;
    struct s_14271a3f0_173 *v134;
    struct s_14271a3f0_178 *v135;
    struct s_14271a3f0_180 *v136;
    struct s_14271a3f0_181 *v137;
    struct s_14271a3f0_184 *v138;
    struct s_14271a3f0_185 *v139;
    struct s_14271a3f0_188 *v140;
    struct s_14271a3f0_189 *v141;
    struct s_14271a3f0_192 *v142;
    struct s_14271a3f0_193 *v143;
    struct s_14271a3f0_196 *v144;
    struct s_14271a3f0_197 *v145;
    struct s_14271a3f0_199 *v146;
    struct s_14271a3f0_202 *v147;
    struct s_14271a3f0_203 *v148;
    struct s_14271a3f0_206 *v149;
    struct s_14271a3f0_207 *v150;
    struct s_14271a3f0_210 *v151;
    struct s_14271a3f0_211 *v152;
    struct s_14271a3f0_214 *v153;
    struct s_14271a3f0_215 *v154;
    struct s_14271a3f0_218 *v155;
    struct s_14271a3f0_219 *v156;
    struct s_14271a3f0_222 *v157;
    struct s_14271a3f0_223 *v158;
    struct s_14271a3f0_226 *v159;
    struct s_14271a3f0_227 *v160;
    struct s_14271a3f0_232 *v161;
    struct s_14271a3f0_233 *v162;
    struct s_14271a3f0_235 *v163;
    struct s_14271a3f0_238 *v164;
    struct s_14271a3f0_239 *v165;
    struct s_14271a3f0_242 *v166;
    struct s_14271a3f0_243 *v167;
    struct s_14271a3f0_246 *v168;
    struct s_14271a3f0_250 *v169;
    struct s_14271a3f0_72 *v170;
    struct s_14271a3f0_73 *v171;
    struct s_14271a3f0_74 *v172;
    struct s_14271a3f0_84 *v173;
    struct s_14271a3f0_89 *v174;
    struct s_14271a3f0_91 *v175;
    struct s_14271a3f0_92 *v176;
    struct s_14271a3f0_94 *v177;
    struct s_14271a3f0_95 *v178;
    struct s_14271a3f0_96 *v179;
    struct s_14271a3f0_97 *v180;
    struct s_14271a3f0_98 *v181;
    struct s_14271a3f0_99 *v182;
    struct s_14271a3f0_100 *v183;
    struct s_14271a3f0_127 *v184;
    uint64_t local_40;

    *(uint32_u *)&g_1477bc240 = 0xfffffff;
    atexit(sub_1427202f0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0e78))->ctor(36, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148fe0e78 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148fe0e78)));
    *(ptr_u *)&g_148fe0e78 = (void *)&g_146186898;
    atexit(sub_142720300);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477bc2c8 = (void *)sub_145cca8f0;
    *(ptr_u *)&g_1477bc2d8 = (void *)sub_145cca900;
    *(ptr_u *)&g_1477bc2f8 = (void *)sub_145cca920;
    *(uint64_u *)&g_1477bc328 = 0;
    *(uint64_u *)&g_1477bc338 = 0;
    *(uint64_u *)&g_1477bc348 = 0;
    *(uint64_u *)&g_1477bc358 = 0;
    *(uint64_u *)&g_1477bc3a8 = 0;
    *(uint64_u *)&g_1477bc3b8 = 0;
    *(uint64_u *)&g_1477bc418 = 0;
    *(uint64_u *)&g_1477bc428 = 0;
    *(uint64_u *)&g_1477bc368 = 0;
    *(uint64_u *)&g_1477bc458 = 0;
    *(uint64_u *)&g_1477bc468 = 0;
    *(uint64_u *)&g_1477bc478 = 0;
    *(uint64_u *)&g_1477bc3c8 = 0;
    *(ptr_u *)&g_1477bc3d0 = (void *)sub_140004380;
    *(uint64_u *)&g_1477bc378 = 0;
    *(uint64_u *)&g_1477bc388 = 0;
    *(uint64_u *)&g_1477bc398 = 0;
    *(uint64_u *)&g_1477bc3d8 = 0;
    *(uint64_u *)&g_1477bc3e8 = 0;
    *(uint64_u *)&g_1477bc3f8 = 0;
    *(uint64_u *)&g_1477bc408 = 0;
    *(uint64_u *)&g_1477bc438 = 0;
    *(uint64_u *)&g_1477bc448 = 0;
    *(uint64_u *)&g_1477bc488 = 0;
    *(uint64_u *)&g_1477bc498 = 0;
    *(ptr_u *)&g_1477bc380 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc390 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc3a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc3f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc400 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc410 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc440 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc450 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc490 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc4a0 = (void *)sub_140004380;
    *(uint64_u *)&g_1477be570 = 0;
    *(uint128_u *)&g_1477be560 = 0;
    *(ptr_u *)&g_1477bc2e0 = (void *)&g_1477bc2c8;
    *(ptr_u *)&g_1477bc2e8 = (void *)sub_145cca910;
    *(ptr_u *)&g_1477bc308 = (void *)sub_145cca930;
    *(ptr_u *)&g_1477bc3e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc300 = (void *)&g_1477bc2e8;
    *(ptr_u *)&g_1477bc330 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc318 = (void *)sub_145cca940;
    *(ptr_u *)&g_1477bc320 = (void *)&g_1477bc308;
    *(ptr_u *)&g_1477bc350 = (void *)sub_140004380;
    *(uint64_u *)&g_1477bc2d0 = v1;
    *(ptr_u *)&g_1477bc340 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc3b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc3c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc420 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc430 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc2f0 = (void *)&g_1477bc2d8;
    *(ptr_u *)&g_1477bc360 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc460 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc310 = (void *)&g_1477bc2f8;
    *(ptr_u *)&g_1477bc370 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc470 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc4a8 = (void *)sub_1459a7770;
    *(ptr_u *)&g_1477bc4b0 = (void *)&g_1477bc318;
    *(ptr_u *)&g_1477bc480 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc4b8 = (void *)sub_1459a7620;
    *(ptr_u *)&g_1477bc4c0 = (void *)&g_1477bc4a8;
    *(ptr_u *)&g_1477bc4c8 = (void *)sub_1459a7670;
    *(ptr_u *)&g_1477bc4e8 = (void *)sub_1459a7540;
    *(ptr_u *)&g_1477bc4d0 = (void *)&g_1477bc4b8;
    *(ptr_u *)&g_1477bc4d8 = (void *)sub_1459a7590;
    *(ptr_u *)&g_1477bc4e0 = (void *)&g_1477bc4c8;
    *(ptr_u *)&g_1477bc4f8 = (void *)sub_1459a74d0;
    *(ptr_u *)&g_1477bc4f0 = (void *)&g_1477bc4d8;
    *(ptr_u *)&g_1477bc508 = (void *)sub_1459a7890;
    *(ptr_u *)&g_1477bc500 = (void *)&g_1477bc4e8;
    *(ptr_u *)&g_1477bc528 = (void *)sub_1459a7700;
    *(ptr_u *)&g_1477bc510 = (void *)&g_1477bc4f8;
    *(ptr_u *)&g_1477bc518 = (void *)sub_1459a77c0;
    *(ptr_u *)&g_1477bc520 = (void *)&g_1477bc508;
    *(ptr_u *)&g_1477bc538 = (void *)sub_1459a7810;
    *(ptr_u *)&g_1477bc530 = (void *)&g_1477bc518;
    *(ptr_u *)&g_1477bc540 = (void *)&g_1477bc528;
    *(ptr_u *)&g_1477bc548 = (void *)sub_1459a7420;
    *(ptr_u *)&g_1477bc550 = (void *)&g_1477bc538;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477bc548;
    *(ptr_u *)&g_1477be578 = (void *)&g_1462e7820;
    *(ptr_u *)&g_1477be580 = (void *)&g_1462e7840;
    *(ptr_u *)&g_1477be588 = (void *)&g_1462e7860;
    *(ptr_u *)&g_1477be590 = (void *)&g_1462e7880;
    *(ptr_u *)&g_1477be598 = (void *)&g_1462e78a0;
    *(ptr_u *)&g_1477be5a0 = (void *)&g_1462e78c0;
    *(ptr_u *)&g_1477be5a8 = (void *)&g_1462e78e0;
    *(ptr_u *)&g_1477be5b0 = (void *)&g_1462e7900;
    *(ptr_u *)&g_1477be5b8 = (void *)&g_1462e7920;
    *(ptr_u *)&g_1477be5c0 = (void *)&g_1462e7940;
    *(ptr_u *)&g_1477be5c8 = (void *)&g_1462e7960;
    *(ptr_u *)&g_1477be5d0 = (void *)&g_1462e7980;
    *(ptr_u *)&g_1477be5d8 = (void *)&g_1462e79a0;
    *(ptr_u *)&g_1477be5e0 = (void *)&g_1462e79a0;
    *(ptr_u *)&g_1477be5e8 = (void *)&g_1462e79c0;
    *(uint32_u *)&g_1477be5f0 = 0x3fffff;
    sub_140438820(&g_1477be5f8);
    sub_140438820(&g_1477be608);
    sub_140438820(&g_1477be618);
    sub_140438820(&g_1477be628);
    sub_140438820(&g_1477be638);
    sub_140438820(&g_1477be648);
    sub_140438820(&g_1477be658);
    sub_140438820(&g_1477be668);
    sub_140438820(&g_1477be678);
    sub_140438820(&g_1477be688);
    sub_140438820(&g_1477be698);
    sub_140438820(&g_1477be6a8);
    sub_140438820(&g_1477be6b8);
    sub_140438820(&g_1477be6c8);
    sub_140438820(&g_1477be6d8);
    sub_140438820(&g_1477be6e8);
    sub_140438820(&g_1477be6f8);
    sub_140438820(&g_1477be708);
    sub_140438820(&g_1477be718);
    sub_140438820(&g_1477be728);
    sub_140438820(&g_1477be738);
    sub_140438820(&g_1477be748);
    sub_140438820(&g_1477be758);
    sub_140438820(&g_1477be768);
    sub_140438820(&g_1477be778);
    sub_140438820(&g_1477be788);
    sub_140438820(&g_1477be798);
    sub_140438820(&g_1477be7a8);
    sub_140438820(&g_1477be7b8);
    sub_140438820(&g_1477be7c8);
    sub_140438820(&g_1477be7d8);
    sub_140438820(&g_1477be7e8);
    *(uint32_u *)&g_1477be7f8 = 0;
    *(uint64_u *)&g_1477be808 = 127;
    *(uint64_u *)&g_1477be800 = 0xffffffff00000000;
    *(uint32_u *)&g_1477be810 = 0;
    *(uint32_u *)&g_1477be81c = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0eb8))->ctor(3, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148fe0eb8 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148fe0eb8)));
    *(ptr_u *)&g_148fe0eb8 = (void *)&g_146186898;
    atexit(sub_142720390);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1492ab4c8))->ctor(4, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1492ab4c8 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1492ab4c8)));
    *(ptr_u *)&g_1492ab4c8 = (void *)&g_146186898;
    atexit(sub_142720420);
    *(v256_u *)&g_14ab76070 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab75fb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab75fd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab75ff0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab76010 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab76030 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab76050 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab76080 = v256(0, 0, 0, 0);
    atexit(sub_1427204b0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0f40))->ctor(13, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148fe0f40 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148fe0f40)));
    *(ptr_u *)&g_148fe0f40 = (void *)&g_146186898;
    atexit(sub_142720660);
    *(uint128_u *)&g_1477be8c8 = 0;
    atexit(sub_1427206f0);
    *(uint128_u *)&g_1477be8d8 = 0;
    atexit(sub_142720730);
    *(uint32_u *)&g_1477be8e8 = 0;
    *(uint64_u *)&g_1477be8f0 = 127;
    *(uint64_u *)&g_1477be8f8 = 127;
    *(ptr_u *)&g_1477be978 = (void *)&g_1477be980;
    *(uint64_u *)&g_1477be970 = 16;
    atexit(sub_142720760);
    *(uint128_u *)&g_1477bea28 = 0;
    atexit(sub_1427207b0);
    *(uint64_u *)&g_1477bea40 = 350;
    atexit(sub_1427207f0);
    sub_145924e40(((struct s_141dac810_0 *)(&g_1477d89f0)));
    atexit(sub_142720810);
    *(uint64_u *)&g_1477d8a20 = 127;
    *(uint64_u *)&g_1477d8a18 = 0xffffffff00000000;
    *(uint32_u *)&g_1477d8a28 = 0;
    *(uint64_u *)&g_147c23130 = 200;
    *(uint32_u *)&g_1477d8a34 = 1000;
    *(uint64_u *)&g_147c23458 = 40;
    sub_145ebac50();
    atexit(sub_142720820);
    *(uint32_u *)&g_1477d8bc0 = 0;
    *(uint32_u *)&g_1477d8c20 = 0;
    *(uint32_u *)&g_1477d8c80 = 0;
    *(uint32_u *)&g_1477d8ce0 = 0;
    *(v256_u *)&g_1477d8aa0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8a40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8a60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8a80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8ab4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8ae0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8b00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8b20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477d8b40 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1477d8b60 = 0;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149096d28))->ctor(25, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_149096d28 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_149096d28)));
    *(ptr_u *)&g_149096d28 = (void *)&g_146186898;
    atexit(sub_142720840);
    *(uint64_u *)&g_1477d8d90 = 15;
    atexit(sub_1427208d0);
    *(uint64_u *)&g_1477d8e88 = 15;
    atexit(sub_142720940);
    *(ptr_u *)&g_1477d9078 = (void *)&g_1477d9080;
    *(uint64_u *)&g_1477d9070 = 1000;
    atexit(sub_142720950);
    *(ptr_u *)&g_1477dafc8 = (void *)&g_1477dafd0;
    *(uint64_u *)&g_1477dafc0 = 1000;
    atexit(sub_1427209a0);
    *(ptr_u *)&g_1477dcf18 = (void *)&g_1477dcf20;
    *(uint64_u *)&g_1477dcf10 = 1000;
    atexit(sub_1427209f0);
    *(ptr_u *)&g_1477dee68 = (void *)&g_1477dee70;
    *(uint64_u *)&g_1477dee60 = 1000;
    atexit(sub_142720a40);
    *(ptr_u *)&g_1477e0db8 = (void *)&g_1477e0dc0;
    *(uint64_u *)&g_1477e0db0 = 1000;
    atexit(sub_142720a90);
    *(ptr_u *)&g_1477e2d08 = (void *)&g_1477e2d10;
    *(uint64_u *)&g_1477e2d00 = 1000;
    atexit(sub_142720ae0);
    *(ptr_u *)&g_1477e4c58 = (void *)&g_1477e4c60;
    *(uint64_u *)&g_1477e4c50 = 1000;
    atexit(sub_142720b30);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499f77c0))->ctor(24, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1499f77c0 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1499f77c0)));
    *(ptr_u *)&g_1499f77c0 = (void *)&g_146186898;
    atexit(sub_142720b80);
    *(uint8_t *)&g_1477e6da7 = 0;
    *(uint32_u *)&g_1477e6da0 = 0;
    *(uint64_u *)&g_1477e6bb0 = 0;
    *(uint64_u *)&g_1477e6bc0 = 0;
    *(ptr_u *)&g_1477e6bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6bc8 = (void *)sub_140004380;
    *(uint64_u *)&g_1477e6c10 = 0;
    *(uint64_u *)&g_1477e6c30 = 0;
    *(uint64_u *)&g_1477e6c00 = 0;
    *(ptr_u *)&g_1477e6c08 = (void *)sub_140004380;
    *(uint64_u *)&g_1477e6ba0 = 0;
    *(uint64_u *)&g_1477e6bd0 = 0;
    *(uint64_u *)&g_1477e6be0 = 0;
    *(uint64_u *)&g_1477e6bf0 = 0;
    *(uint64_u *)&g_1477e6c20 = 0;
    *(uint64_u *)&g_1477e6c40 = 0;
    *(uint64_u *)&g_1477e6c50 = 0;
    *(ptr_u *)&g_1477e6ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6bd8 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6be8 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6bf8 = (void *)sub_140004380;
    *(uint128_u *)&g_1477e6d90 = 0;
    *(ptr_u *)&g_1477e6c18 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6c28 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6c58 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6c38 = (void *)sub_140004380;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477e6c48 = (void *)sub_140004380;
    *(ptr_u *)&g_1477e6c60 = (void *)sub_1459ba830;
    *(ptr_u *)&g_1477e6c70 = (void *)sub_1459ba7e0;
    *(ptr_u *)&g_1477e6c78 = (void *)&g_1477e6c60;
    *(ptr_u *)&g_1477e6c80 = (void *)sub_1459ba740;
    *(ptr_u *)&g_1477e6c88 = (void *)&g_1477e6c70;
    *(ptr_u *)&g_1477e6cb0 = (void *)sub_145b243c0;
    *(uint64_u *)&g_1477e6c68 = v2;
    *(ptr_u *)&g_1477e6cc0 = (void *)sub_145b24310;
    *(ptr_u *)&g_1477e6c90 = (void *)sub_145cca950;
    *(ptr_u *)&g_1477e6c98 = (void *)&g_1477e6c80;
    *(ptr_u *)&g_1477e6cf0 = (void *)sub_145cca9d0;
    *(ptr_u *)&g_1477e6ca0 = (void *)sub_145cca9a0;
    *(ptr_u *)&g_1477e6ca8 = (void *)&g_1477e6c90;
    *(ptr_u *)&g_1477e6cb8 = (void *)&g_1477e6ca0;
    *(ptr_u *)&g_1477e6d00 = (void *)sub_145a5a810;
    *(ptr_u *)&g_1477e6cd0 = (void *)sub_145cca9b0;
    *(ptr_u *)&g_1477e6cc8 = (void *)&g_1477e6cb0;
    *(ptr_u *)&g_1477e6cd8 = (void *)&g_1477e6cc0;
    *(ptr_u *)&g_1477e6d30 = (void *)sub_145a5a600;
    *(ptr_u *)&g_1477e6ce0 = (void *)sub_145cca9c0;
    *(ptr_u *)&g_1477e6ce8 = (void *)&g_1477e6cd0;
    *(ptr_u *)&g_1477e6cf8 = (void *)&g_1477e6ce0;
    *(ptr_u *)&g_1477e6d40 = (void *)sub_145a5a940;
    *(ptr_u *)&g_1477e6d10 = (void *)sub_145a5a6e0;
    *(ptr_u *)&g_1477e6d08 = (void *)&g_1477e6cf0;
    *(ptr_u *)&g_1477e6d18 = (void *)&g_1477e6d00;
    *(ptr_u *)&g_1477e6d70 = (void *)sub_145a5a8d0;
    *(ptr_u *)&g_1477e6d20 = (void *)sub_145a5a670;
    *(ptr_u *)&g_1477e6d28 = (void *)&g_1477e6d10;
    *(ptr_u *)&g_1477e6d38 = (void *)&g_1477e6d20;
    *(ptr_u *)&g_1477e6d80 = (void *)sub_145a5a860;
    *(ptr_u *)&g_1477e6d50 = (void *)sub_145a5a7a0;
    *(ptr_u *)&g_1477e6d48 = (void *)&g_1477e6d30;
    *(ptr_u *)&g_1477e6d58 = (void *)&g_1477e6d40;
    *(ptr_u *)&g_1477e6d60 = (void *)sub_145a5a730;
    *(ptr_u *)&g_1477e6d68 = (void *)&g_1477e6d50;
    *(ptr_u *)&g_1477e6d78 = (void *)&g_1477e6d60;
    *(ptr_u *)&g_1477e6d88 = (void *)&g_1477e6d70;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477e6d80;
    atexit(sub_142720c10);
    v3 = *(uint32_u *)&g_1477e6d98;
    *(uint32_u *)&g_1477e6da8 = 0x6f8bd408;
    local_40 = (uint64_t)&g_1477e6da8;
    if (v3 != 0) {
        v4 = ((struct s_14271a3f0_57 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6da8 % (uint64_t)v3) << 3))));
        for (; v4 != NULL; v4 = ((struct s_14271a3f0_57 *)(v4->f0x10_64))) {
            if (v4->f0x0_64 == (uint64_t)&g_1477e6da8) {
                v5 = v3;
                goto L_b8;
            }
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b8:
    *(uint32_u *)&g_1477e6dac = 0x5bf6578f;
    local_40 = (uint64_t)&g_1477e6dac;
    if (v5 != 0) {
        v6 = ((struct s_14271a3f0_58 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6dac % (uint64_t)v5) << 3))));
        for (; v6 != NULL; v6 = ((struct s_14271a3f0_58 *)(v6->f0x10_64))) {
            if (v6->f0x0_64 == (uint64_t)&g_1477e6dac) goto L_b10;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b10:
    *(uint32_u *)&g_1477e6db0 = 0x717566ff;
    local_40 = (uint64_t)&g_1477e6db0;
    if (v5 != 0) {
        v7 = ((struct s_14271a3f0_59 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6db0 % (uint64_t)v5) << 3))));
        for (; v7 != NULL; v7 = ((struct s_14271a3f0_59 *)(v7->f0x10_64))) {
            if (v7->f0x0_64 == (uint64_t)&g_1477e6db0) goto L_b12;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b12:
    *(uint32_u *)&g_1477e6db4 = 0x6bf34ad5;
    local_40 = (uint64_t)&g_1477e6db4;
    if (v5 != 0) {
        v8 = ((struct s_14271a3f0_60 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6db4 % (uint64_t)v5) << 3))));
        for (; v8 != NULL; v8 = ((struct s_14271a3f0_60 *)(v8->f0x10_64))) {
            if (v8->f0x0_64 == (uint64_t)&g_1477e6db4) goto L_b14;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b14:
    *(uint32_u *)&g_1477e6db8 = 0xcaf1a0fb;
    local_40 = (uint64_t)&g_1477e6db8;
    if (v5 != 0) {
        v9 = ((struct s_14271a3f0_61 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6db8 % (uint64_t)v5) << 3))));
        for (; v9 != NULL; v9 = ((struct s_14271a3f0_61 *)(v9->f0x10_64))) {
            if (v9->f0x0_64 == (uint64_t)&g_1477e6db8) goto L_b16;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b16:
    *(uint32_u *)&g_1477e6dbc = 0xe25358db;
    local_40 = (uint64_t)&g_1477e6dbc;
    if (v5 != 0) {
        v10 = ((struct s_14271a3f0_62 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6dbc % (uint64_t)v5) << 3))));
        for (; v10 != NULL; v10 = ((struct s_14271a3f0_62 *)(v10->f0x10_64))) {
            if (v10->f0x0_64 == (uint64_t)&g_1477e6dbc) goto L_b18;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b18:
    *(uint32_u *)&g_1477e6dc0 = 0x15db05c3;
    local_40 = (uint64_t)&g_1477e6dc0;
    if (v5 != 0) {
        v11 = ((struct s_14271a3f0_63 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6dc0 % (uint64_t)v5) << 3))));
        for (; v11 != NULL; v11 = ((struct s_14271a3f0_63 *)(v11->f0x10_64))) {
            if (v11->f0x0_64 == (uint64_t)&g_1477e6dc0) goto L_b20;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b20:
    *(uint32_u *)&g_1477e6dc4 = 0x7609de56;
    local_40 = (uint64_t)&g_1477e6dc4;
    if (v5 != 0) {
        v12 = ((struct s_14271a3f0_64 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6dc4 % (uint64_t)v5) << 3))));
        for (; v12 != NULL; v12 = ((struct s_14271a3f0_64 *)(v12->f0x10_64))) {
            if (v12->f0x0_64 == (uint64_t)&g_1477e6dc4) goto L_b22;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b22:
    *(uint32_u *)&g_1477e6dc8 = 0xa2321a87;
    local_40 = (uint64_t)&g_1477e6dc8;
    if (v5 != 0) {
        v13 = ((struct s_14271a3f0_65 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6dc8 % (uint64_t)v5) << 3))));
        for (; v13 != NULL; v13 = ((struct s_14271a3f0_65 *)(v13->f0x10_64))) {
            if (v13->f0x0_64 == (uint64_t)&g_1477e6dc8) goto L_b24;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
    v5 = *(uint32_u *)&g_1477e6d98;
L_b24:
    *(uint32_u *)&g_1477e6dcc = 0x373f44ee;
    local_40 = (uint64_t)&g_1477e6dcc;
    if (v5 != 0) {
        v14 = ((struct s_14271a3f0_66 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6d90 + ((0x477e6dcc % (uint64_t)v5) << 3))));
        for (; v14 != NULL; v14 = ((struct s_14271a3f0_66 *)(v14->f0x10_64))) {
            if (v14->f0x0_64 == (uint64_t)&g_1477e6dcc) goto L_b26;
        }
    }
    *(uint8_t *)(((char *)(sub_142720c90(&local_40))) + 8) = 1;
L_b26:
    *(v256_u *)&g_1477e6dd0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1477e6df0 = 0;
    *(ptr_u *)&g_1477e6dd8 = (void *)sub_145bd6e10;
    atexit(sub_142720e50);
    *(uint64_u *)&g_1477e6e18 = 0;
    *(v256_u *)&g_1477e6df8 = v256(0, 0, 0, 0);
    atexit(sub_142720f40);
    *(uint64_u *)&g_1477e6e2e = 0x157a83843f7c707c;
    *(uint64_u *)&g_1477e6e21 = 0x71796978716c7062;
    *(uint64_u *)(((char *)((void *)&g_1477e6e21)) + 8) = 0x7c707c76726a7e79;
    *(uint8_t *)&g_1477e6e36 = 0;
    atexit(sub_142720f60);
    *(uint16_u *)&g_1477e6e5c = 216;
    *(uint64_u *)&g_1477e6e4c = 0x352d413c343c2c3b;
    *(uint64_u *)(((char *)((void *)&g_1477e6e4c)) + 8) = 0x3d4647023f333f39;
    atexit(sub_142720f90);
    *(uint64_u *)&g_1477e6e7c = 0x54b9c2c37ebbafbb;
    *(uint64_u *)&g_1477e6e6f = 0xa8aab9b4acb4a4b3;
    *(uint64_u *)(((char *)((void *)&g_1477e6e6f)) + 8) = 0xbbafbbb5b1a9abbc;
    *(uint8_t *)&g_1477e6e84 = 0;
    atexit(sub_142720fc0);
    *(uint32_u *)&g_1477e6e9a = 0xeae8d5e0;
    *(uint32_u *)&g_1477e6e9d = 0x79eadcea;
    *(uint8_t *)&g_1477e6ea1 = 0;
    atexit(sub_142720ff0);
    *(uint32_u *)&g_1477e6ea9 = 0xe1dfccd7;
    *(uint32_u *)&g_1477e6eac = 0x70e1d3e1;
    *(uint8_t *)&g_1477e6eb0 = 0;
    atexit(sub_142721020);
    *(uint32_u *)&g_1477e6eb8 = 0xc18120e;
    *(uint16_u *)&g_1477e6ebc = 0xad18;
    *(uint8_t *)&g_1477e6ebe = 0;
    atexit(sub_142721050);
    *(uint128_u *)&g_1477e6ec8 = 0;
    atexit(sub_142721080);
    *(uint128_u *)&g_1477e6ed8 = 0;
    atexit(sub_1427210c0);
    *(uint128_u *)&g_1477e6ee8 = 0;
    atexit(sub_142721100);
    *(uint64_u *)&g_1477e6f18 = 0;
    *(v256_u *)&g_1477e6ef8 = v256(0, 0, 0, 0);
    atexit(sub_142721140);
    *(uint128_u *)&g_1477e6f20 = 0;
    atexit(sub_142721160);
    *(ptr_u *)&g_1477e6f30 = (void *)&g_1462e7ae0;
    *(ptr_u *)&g_1477e6f40 = (void *)&g_1462e7b00;
    *(ptr_u *)&g_1477e6f48 = (void *)&g_1462e7b20;
    sub_145ebac70();
    atexit(sub_142721540);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0fc8))->ctor(32, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148fe0fc8 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148fe0fc8)));
    *(ptr_u *)&g_148fe0fc8 = (void *)&g_146186898;
    atexit(sub_142721570);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999f0d8))->ctor(23, ((uint64_t)(&g_14999ef50)));
    *(ptr_u *)&g_14999f0d8 = (void *)&g_146208540;
    if (*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999f0d8)));
    *(ptr_u *)&g_14999f0d8 = (void *)&g_146208540;
    atexit(sub_142721600);
    *(uint64_u *)&g_1477e6f70 = 127;
    *(uint64_u *)&g_1477e6f68 = 0xffffffff00000000;
    *(uint32_u *)&g_1477e6f78 = 0;
    *(uint64_u *)&g_1477e6f88 = 0;
    *(uint32_u *)&g_1477e6f98 = 0;
    *(uint64_u *)&g_1477e6fa0 = 0;
    *(uint32_u *)&g_1477e6fb0 = 0;
    *(uint64_u *)&g_1477e6fb8 = 0;
    *(uint32_u *)&g_1477e6fc8 = 0;
    *(uint64_u *)&g_1477e6fd8 = 0;
    *(uint32_u *)&g_1477e6fe0 = 0;
    *(uint64_u *)&g_1477e6fe8 = 0;
    *(uint32_u *)&g_1477e6ff0 = 0;
    *(uint64_u *)&g_1477e6ff8 = 0;
    *(uint32_u *)&g_1477e7000 = 0;
    *(uint64_u *)&g_1477e7008 = 0;
    *(uint32_u *)&g_1477e7010 = 0;
    *(uint64_u *)&g_1477e7018 = 0;
    *(uint32_u *)&g_1477e7020 = 0;
    *(uint64_u *)&g_1477e7028 = 0;
    *(uint32_u *)&g_1477e7030 = 0;
    *(uint64_u *)&g_1477e7038 = 0;
    *(uint32_u *)&g_1477e7040 = 0;
    *(uint64_u *)&g_1477e7048 = 0;
    *(uint32_u *)&g_1477e7050 = 0;
    *(uint64_u *)&g_1477e7058 = 0;
    *(uint32_u *)&g_1477e7060 = 0;
    *(uint64_u *)&g_1477e7068 = 0;
    *(uint32_u *)&g_1477e7070 = 0;
    *(uint32_u *)&g_1477e6f84 = 1000;
    *(uint32_u *)&g_1477e6fd0 = 0;
    *(uint32_u *)&g_1477e7078 = 0;
    *(uint64_u *)&g_1477ef098 = 0;
    memset(&g_1477e7080, 0, 0x8014);
    *(uint32_u *)&g_1477ef0a0 = 0xffffffff;
    *(uint8_t *)&g_1477ef0a4 = 0;
    *(uint64_u *)&g_1477f70c0 = 0;
    memset(&g_1477ef0a8, 0, 0x8014);
    *(uint32_u *)&g_1477f70c8 = 0xffffffff;
    *(uint8_t *)&g_1477f70cc = 0;
    *(uint64_u *)&g_1477ff0e8 = 0;
    memset(&g_1477f70d0, 0, 0x8014);
    *(uint32_u *)&g_1477ff0f0 = 0xffffffff;
    *(uint8_t *)&g_1477ff0f4 = 0;
    *(uint64_u *)&g_147807110 = 0;
    memset(&g_1477ff0f8, 0, 0x8014);
    *(uint32_u *)&g_147807118 = 0xffffffff;
    *(uint8_t *)&g_14780711c = 0;
    *(uint64_u *)&g_14780f138 = 0;
    memset(&g_147807120, 0, 0x8014);
    *(uint32_u *)&g_14780f140 = 0xffffffff;
    *(uint8_t *)&g_14780f144 = 0;
    *(uint64_u *)&g_147817160 = 0;
    memset(&g_14780f148, 0, 0x8014);
    *(uint32_u *)&g_147817168 = 0xffffffff;
    *(uint8_t *)&g_14781716c = 0;
    *(uint64_u *)&g_14781f188 = 0;
    memset(&g_147817170, 0, 0x8014);
    *(uint32_u *)&g_14781f190 = 0xffffffff;
    *(uint8_t *)&g_14781f194 = 0;
    *(uint64_u *)&g_1478271b0 = 0;
    memset(&g_14781f198, 0, 0x8014);
    *(uint32_u *)&g_1478271b8 = 0xffffffff;
    *(uint8_t *)&g_1478271bc = 0;
    *(uint64_u *)&g_14782f1d8 = 0;
    memset(&g_1478271c0, 0, 0x8014);
    *(uint32_u *)&g_14782f1e0 = 0xffffffff;
    *(uint8_t *)&g_14782f1e4 = 0;
    *(uint64_u *)&g_147837200 = 0;
    memset(&g_14782f1e8, 0, 0x8014);
    *(uint32_u *)&g_147837208 = 0xffffffff;
    *(uint8_t *)&g_14783720c = 0;
    *(uint64_u *)&g_14783f228 = 0;
    memset(&g_147837210, 0, 0x8014);
    *(uint32_u *)&g_14783f230 = 0xffffffff;
    *(uint8_t *)&g_14783f234 = 0;
    *(uint64_u *)&g_147847250 = 0;
    memset(&g_14783f238, 0, 0x8014);
    *(uint32_u *)&g_147847258 = 0xffffffff;
    *(uint8_t *)&g_14784725c = 0;
    *(uint64_u *)&g_14784f278 = 0;
    memset(&g_147847260, 0, 0x8014);
    *(uint32_u *)&g_14784f280 = 0xffffffff;
    *(uint8_t *)&g_14784f284 = 0;
    *(uint64_u *)&g_1478572a0 = 0;
    memset(&g_14784f288, 0, 0x8014);
    *(uint32_u *)&g_1478572a8 = 0xffffffff;
    *(uint8_t *)&g_1478572ac = 0;
    *(uint64_u *)&g_14785f2c8 = 0;
    memset(&g_1478572b0, 0, 0x8014);
    *(uint32_u *)&g_14785f2d0 = 0xffffffff;
    *(uint8_t *)&g_14785f2d4 = 0;
    *(uint64_u *)&g_1478672f0 = 0;
    memset(&g_14785f2d8, 0, 0x8014);
    *(uint32_u *)&g_1478672f8 = 0xffffffff;
    *(uint8_t *)&g_1478672fc = 0;
    *(uint64_u *)&g_14786f318 = 0;
    memset(&g_147867300, 0, 0x8014);
    *(uint32_u *)&g_14786f320 = 0xffffffff;
    *(uint8_t *)&g_14786f324 = 0;
    *(uint64_u *)&g_147877340 = 0;
    memset(&g_14786f328, 0, 0x8014);
    *(uint32_u *)&g_147877348 = 0xffffffff;
    *(uint8_t *)&g_14787734c = 0;
    *(uint64_u *)&g_14787f368 = 0;
    memset(&g_147877350, 0, 0x8014);
    *(uint32_u *)&g_14787f370 = 0xffffffff;
    *(uint8_t *)&g_14787f374 = 0;
    *(uint64_u *)&g_147887390 = 0;
    memset(&g_14787f378, 0, 0x8014);
    *(uint32_u *)&g_147887398 = 0xffffffff;
    *(uint8_t *)&g_14788739c = 0;
    *(uint32_u *)&g_1478873a0 = 0;
    *(uint64_u *)&g_1478873b0 = 1;
    *(uint64_u *)&g_1478873c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1478873c0)) + 8) = 0x8080808080808080;
    atexit(sub_142721690);
    *(uint64_u *)&g_1478874d0 = 1;
    *(uint64_u *)&g_1478874e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1478874e0)) + 8) = 0x8080808080808080;
    atexit(sub_1427217a0);
    *(uint64_u *)&g_1478875f0 = 2;
    *(uint64_u *)&g_147887600 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147887600)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_147887710 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_147887710)) + 8) = 0x8080808080808080;
    atexit(sub_1427218b0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149254970))->ctor(34, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_149254970 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_149254970)));
    *(ptr_u *)&g_149254970 = (void *)&g_146186898;
    atexit(sub_1427219c0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1499aa058))->ctor(7, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_1499aa058 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_1499aa058)));
    *(ptr_u *)&g_1499aa058 = (void *)&g_146186898;
    atexit(sub_142721a50);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe1008))->ctor(43, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148fe1008 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148fe1008)));
    *(ptr_u *)&g_148fe1008 = (void *)&g_146186898;
    atexit(sub_142721ae0);
    sub_145ebacf0();
    atexit(sub_142721b70);
    atexit(sub_140004380);
    *(uint64_u *)&g_14999ee80 = 0;
    *(uint16_u *)&g_14999ee88 = 0;
    *(uint16_u *)&g_14999ee90 = 0;
    atexit(sub_142721b80);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14788f870))->ctor(11, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14788f870 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14788f870)));
    *(ptr_u *)&g_14788f870 = (void *)&g_146186898;
    atexit(sub_142721c00);
    *(uint64_u *)&g_14788f8b0 = 0;
    *(uint32_u *)&g_14788f8b8 = 0;
    atexit(sub_142721c90);
    *(uint64_u *)&g_14788f8c0 = 0;
    atexit(sub_142721cb0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148fe0f00))->ctor(8, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148fe0f00 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148fe0f00)));
    *(ptr_u *)&g_148fe0f00 = (void *)&g_146186898;
    atexit(sub_142721cc0);
    v15 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14788f8c8 = 0;
    *(ptr_u *)&g_14788f8d0 = (void *)sub_140004380;
    *(v256_u *)&g_14999e778 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14788f8d8 = (void *)sub_145cca9e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14788f8d8;
    *(uint64_u *)&g_14788f8e0 = v15;
    atexit(sub_142721d50);
    *(uint64_u *)&g_14788f8f0 = 127;
    *(uint64_u *)&g_14788f8e8 = 0xffffffff00000000;
    *(uint32_u *)&g_14788f8f8 = 0;
    *(uint32_u *)&g_14788f904 = 1000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492514b0 = 0;
        *(uint64_u *)&g_1492514c0 = 0;
        if (v16->f0x8_8 == 0) {
            sub_1455db994();
            v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1492514d0 = 0;
            *(uint64_u *)&g_1492514e0 = 0;
            if (v17->f0x8_8 != 0) {
                *(uint64_u *)&g_1492ab410 = 0;
                *(uint128_t *)&g_1492ab400 = 0;
                goto L_14271c20f;
            }
            sub_1455db994();
            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1492ab400 = 0;
            *(uint64_u *)&g_1492ab410 = 0;
            if (v18->f0x8_8 != 0) goto L_14271c20f;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c20f;
            sub_1455db994();
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1499ff040 = 0;
            *(uint64_u *)&g_1499ff050 = 0;
            if (v19->f0x8_8 != 0) goto L_14271c228;
            sub_1455db994();
            v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f00e60 = 0;
            *(uint64_u *)&g_147f00e70 = 0;
            if (v20->f0x8_8 != 0) {
                *(uint64_u *)&g_148fe3030 = 0;
                *(uint128_t *)&g_148fe3020 = 0;
                goto L_14271c24c;
            }
            sub_1455db994();
            v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fe3020 = 0;
            *(uint64_u *)&g_148fe3030 = 0;
            if (v21->f0x8_8 != 0) goto L_14271c24c;
            sub_1455db994();
            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147c32f30 = 0;
            *(uint64_u *)&g_147c32f40 = 0;
            if (v22->f0x8_8 != 0) {
                *(uint64_u *)&g_148fe3bd0 = 0;
                *(uint128_t *)&g_148fe3bc0 = 0;
                goto L_14271c270;
            }
            sub_1455db994();
            v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fe3bc0 = 0;
            *(uint64_u *)&g_148fe3bd0 = 0;
            if (v23->f0x8_8 != 0) goto L_14271c270;
            sub_1455db994();
            v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fe3c50 = 0;
            *(uint64_u *)&g_148fe3c60 = 0;
            if (v24->f0x8_8 != 0) {
                *(uint64_u *)&g_148fe3bf0 = 0;
                *(uint128_t *)&g_148fe3be0 = 0;
                goto L_14271c294;
            }
            sub_1455db994();
            v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fe3be0 = 0;
            *(uint64_u *)&g_148fe3bf0 = 0;
            if (v25->f0x8_8 != 0) goto L_14271c294;
            sub_1455db994();
            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148758a00 = 0;
            *(uint64_u *)&g_148758a10 = 0;
            if (v26->f0x8_8 != 0) {
                *(uint64_u *)&g_1492aaa30 = 0;
                *(uint128_t *)&g_1492aaa20 = 0;
                goto L_14271c2b8;
            }
            sub_1455db994();
            v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1492aaa20 = 0;
            *(uint64_u *)&g_1492aaa30 = 0;
            if (v27->f0x8_8 != 0) goto L_14271c2b8;
            sub_1455db994();
            v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1499aa110 = 0;
            *(uint64_u *)&g_1499aa120 = 0;
            if (v28->f0x8_8 != 0) {
                *(uint64_u *)&g_1499aa100 = 0;
                *(uint128_t *)&g_1499aa0f0 = 0;
                goto L_14271c2dc;
            }
            sub_1455db994();
            v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1499aa0f0 = 0;
            *(uint64_u *)&g_1499aa100 = 0;
            if (v29->f0x8_8 != 0) goto L_14271c2dc;
            sub_1455db994();
            v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1492e1b40 = 0;
            *(uint64_u *)&g_1492e1b50 = 0;
            if (v30->f0x8_8 != 0) {
                *(uint64_u *)&g_14788f920 = 0;
                *(uint128_t *)&g_14788f910 = 0;
                goto L_14271c2fe;
            }
            sub_1455db994();
            v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14788f910 = 0;
            *(uint64_u *)&g_14788f920 = 0;
            if (v31->f0x8_8 != 0) goto L_14271c2fe;
            sub_1455db994();
            v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1499ff080 = 0;
            *(uint64_u *)&g_1499ff090 = 0;
            if (v32->f0x8_8 != 0) goto L_14271c317;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c317;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c317;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c317;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c317;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c317;
            sub_1455db994();
            v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1492514f0 = 0;
            *(uint64_u *)&g_149251500 = 0;
            if (v33->f0x8_8 != 0) {
                *(uint128_t *)&g_147f04590 = 0;
                *(uint64_u *)&g_147f045a0 = 0;
                goto L_14271c33b;
            }
            sub_1455db994();
            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f04590 = 0;
            *(uint64_u *)&g_147f045a0 = 0;
            if (v34->f0x8_8 != 0) goto L_14271c33b;
            sub_1455db994();
            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f04550 = 0;
            *(uint64_u *)&g_147f04560 = 0;
            if (v35->f0x8_8 != 0) {
                *(uint128_t *)&g_147f04570 = 0;
                *(uint64_u *)&g_147f04580 = 0;
                goto L_14271c35f;
            }
            sub_1455db994();
            v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f04570 = 0;
            *(uint64_u *)&g_147f04580 = 0;
            if (v36->f0x8_8 != 0) goto L_14271c35f;
            sub_1455db994();
            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1499a9e50 = 0;
            *(uint64_u *)&g_1499a9e60 = 0;
            if (v37->f0x8_8 != 0) {
                *(uint128_t *)&g_149a9f760 = 0;
                *(uint64_u *)&g_149a9f770 = 0;
                goto L_14271c383;
            }
            sub_1455db994();
            v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149a9f760 = 0;
            *(uint64_u *)&g_149a9f770 = 0;
            if (v38->f0x8_8 != 0) goto L_14271c383;
            sub_1455db994();
            v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147efddc0 = 0;
            *(uint64_u *)&g_147efddd0 = 0;
            if (v39->f0x8_8 != 0) {
                *(uint128_t *)&g_148fe6450 = 0;
                *(uint64_u *)&g_148fe6460 = 0;
                goto L_14271c3a5;
            }
            sub_1455db994();
            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fe6450 = 0;
            *(uint64_u *)&g_148fe6460 = 0;
            if (v40->f0x8_8 != 0) goto L_14271c3a5;
            sub_1455db994();
            v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fc7110 = 0;
            *(uint64_u *)&g_148fc7120 = 0;
            if (v41->f0x8_8 != 0) goto L_14271c3be;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c3be;
            sub_1455db994();
            v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149e714b0 = 0;
            *(uint64_u *)&g_149e714c0 = 0;
            if (v42->f0x8_8 != 0) {
                *(uint128_t *)&g_1492dfb50 = 0;
                *(uint64_u *)&g_1492dfb60 = 0;
                goto L_14271c3e2;
            }
            sub_1455db994();
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1492dfb50 = 0;
            *(uint64_u *)&g_1492dfb60 = 0;
            if (v43->f0x8_8 != 0) goto L_14271c3e2;
            sub_1455db994();
            v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1489680e0 = 0;
            *(uint64_u *)&g_1489680f0 = 0;
            if (v44->f0x8_8 != 0) {
                *(uint128_t *)&g_1489680c0 = 0;
                *(uint64_u *)&g_1489680d0 = 0;
                goto L_14271c406;
            }
            sub_1455db994();
            v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1489680c0 = 0;
            *(uint64_u *)&g_1489680d0 = 0;
            if (v45->f0x8_8 != 0) goto L_14271c406;
            sub_1455db994();
            v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148968100 = 0;
            *(uint64_u *)&g_148968110 = 0;
            if (v46->f0x8_8 != 0) {
                *(uint128_t *)&g_148968080 = 0;
                *(uint64_u *)&g_148968090 = 0;
                goto L_14271c42a;
            }
            sub_1455db994();
            v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148968080 = 0;
            *(uint64_u *)&g_148968090 = 0;
            if (v47->f0x8_8 != 0) goto L_14271c42a;
            sub_1455db994();
            v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1489680a0 = 0;
            *(uint64_u *)&g_1489680b0 = 0;
            if (v48->f0x8_8 != 0) {
                *(uint128_t *)&g_14876fe60 = 0;
                *(uint64_u *)&g_14876fe70 = 0;
                goto L_14271c44e;
            }
            sub_1455db994();
            v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14876fe60 = 0;
            *(uint64_u *)&g_14876fe70 = 0;
            if (v49->f0x8_8 != 0) goto L_14271c44e;
            sub_1455db994();
            v50 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14876fe80 = 0;
            *(uint64_u *)&g_14876fe90 = 0;
            if (v50->f0x8_8 != 0) {
                *(uint128_t *)&g_1499fee00 = 0;
                *(uint64_u *)&g_1499fee10 = 0;
                goto L_14271c472;
            }
            sub_1455db994();
            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1499fee00 = 0;
            *(uint64_u *)&g_1499fee10 = 0;
            if (v51->f0x8_8 != 0) goto L_14271c472;
            sub_1455db994();
            v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1477be870 = 0;
            *(uint64_u *)&g_1477be880 = 0;
            if (v52->f0x8_8 != 0) {
                *(uint128_t *)&g_1477be890 = 0;
                *(uint64_u *)&g_1477be8a0 = 0;
                goto L_14271c494;
            }
            sub_1455db994();
            v53 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1477be890 = 0;
            *(uint64_u *)&g_1477be8a0 = 0;
            if (v53->f0x8_8 != 0) goto L_14271c494;
            sub_1455db994();
            v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1487700a0 = 0;
            *(uint64_u *)&g_1487700b0 = 0;
            if (v54->f0x8_8 != 0) goto L_14271c4ad;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c4ad;
            sub_1455db994();
            v55 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1487700e0 = 0;
            *(uint64_u *)&g_1487700f0 = 0;
            if (v55->f0x8_8 != 0) {
                *(uint128_t *)&g_148770100 = 0;
                *(uint64_u *)&g_148770110 = 0;
                goto L_14271c4d1;
            }
            sub_1455db994();
            v56 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148770100 = 0;
            *(uint64_u *)&g_148770110 = 0;
            if (v56->f0x8_8 != 0) goto L_14271c4d1;
            sub_1455db994();
            v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1487700c0 = 0;
            *(uint64_u *)&g_1487700d0 = 0;
            if (v57->f0x8_8 != 0) {
                *(uint128_t *)&g_148770120 = 0;
                *(uint64_u *)&g_148770130 = 0;
                goto L_14271c4f5;
            }
            sub_1455db994();
            v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148770120 = 0;
            *(uint64_u *)&g_148770130 = 0;
            if (v58->f0x8_8 != 0) goto L_14271c4f5;
            sub_1455db994();
            v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14999b340 = 0;
            *(uint64_u *)&g_14999b350 = 0;
            if (v59->f0x8_8 != 0) {
                *(uint128_t *)&g_14999b360 = 0;
                *(uint64_u *)&g_14999b370 = 0;
                goto L_14271c519;
            }
            sub_1455db994();
            v60 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14999b360 = 0;
            *(uint64_u *)&g_14999b370 = 0;
            if (v60->f0x8_8 != 0) goto L_14271c519;
            sub_1455db994();
            v61 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14929c510 = 0;
            *(uint64_u *)&g_14929c520 = 0;
            if (v61->f0x8_8 != 0) {
                *(uint128_t *)&g_149e72030 = 0;
                *(uint64_u *)&g_149e72040 = 0;
                goto L_14271c53d;
            }
            sub_1455db994();
            v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149e72030 = 0;
            *(uint64_u *)&g_149e72040 = 0;
            if (v62->f0x8_8 != 0) goto L_14271c53d;
            sub_1455db994();
            v63 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14999eee0 = 0;
            *(uint64_u *)&g_14999eef0 = 0;
            if (v63->f0x8_8 != 0) {
                *(uint128_t *)&g_1477be820 = 0;
                *(uint64_u *)&g_1477be830 = 0;
                goto L_14271c561;
            }
            sub_1455db994();
            v64 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1477be820 = 0;
            *(uint64_u *)&g_1477be830 = 0;
            if (v64->f0x8_8 != 0) goto L_14271c561;
            sub_1455db994();
            v65 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148ef9ae0 = 0;
            *(uint64_u *)&g_148ef9af0 = 0;
            if (v65->f0x8_8 != 0) {
                *(uint128_t *)&g_147ed05d0 = 0;
                *(uint64_u *)&g_147ed05e0 = 0;
                goto L_14271c585;
            }
            sub_1455db994();
            v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147ed05d0 = 0;
            *(uint64_u *)&g_147ed05e0 = 0;
            if (v66->f0x8_8 != 0) goto L_14271c585;
            sub_1455db994();
            v67 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fc7180 = 0;
            *(uint64_u *)&g_148fc7190 = 0;
            if (v67->f0x8_8 != 0) {
                *(uint128_t *)&g_1499ab830 = 0;
                *(uint64_u *)&g_1499ab840 = 0;
                goto L_14271c5a9;
            }
            sub_1455db994();
            v68 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1499ab830 = 0;
            *(uint64_u *)&g_1499ab840 = 0;
            if (v68->f0x8_8 != 0) goto L_14271c5a9;
            sub_1455db994();
            v69 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147ed05f0 = 0;
            *(uint64_u *)&g_147ed0600 = 0;
            if (v69->f0x8_8 != 0) {
                *(uint128_t *)&g_147f00e20 = 0;
                *(uint64_u *)&g_147f00e30 = 0;
                goto L_14271c5cd;
            }
            sub_1455db994();
            v70 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f00e20 = 0;
            *(uint64_u *)&g_147f00e30 = 0;
            if (v70->f0x8_8 != 0) goto L_14271c5cd;
            sub_1455db994();
            v71 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149dc2420 = 0;
            *(uint64_u *)&g_149dc2430 = 0;
            if (v71->f0x8_8 != 0) {
                *(uint128_t *)&g_147f02640 = 0;
                *(uint64_u *)&g_147f02650 = 0;
                goto L_14271c5f1;
            }
            sub_1455db994();
            v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f02640 = 0;
            *(uint64_u *)&g_147f02650 = 0;
            if (v72->f0x8_8 != 0) goto L_14271c5f1;
            sub_1455db994();
            v73 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1492513b0 = 0;
            *(uint64_u *)&g_1492513c0 = 0;
            if (v73->f0x8_8 != 0) {
                *(uint128_t *)&g_148405590 = 0;
                *(uint64_u *)&g_1484055a0 = 0;
                goto L_14271c615;
            }
            sub_1455db994();
            v74 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148405590 = 0;
            *(uint64_u *)&g_1484055a0 = 0;
            if (v74->f0x8_8 != 0) goto L_14271c615;
            sub_1455db994();
            v75 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14788f930 = 0;
            *(uint64_u *)&g_14788f940 = 0;
            if (v75->f0x8_8 != 0) {
                *(uint128_t *)&g_149fd6430 = 0;
                *(uint64_u *)&g_149fd6440 = 0;
                goto L_14271c639;
            }
            sub_1455db994();
            v76 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149fd6430 = 0;
            *(uint64_u *)&g_149fd6440 = 0;
            if (v76->f0x8_8 != 0) goto L_14271c639;
            sub_1455db994();
            v77 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14788f950 = 0;
            *(uint64_u *)&g_14788f960 = 0;
            if (v77->f0x8_8 != 0) {
                *(uint128_t *)&g_149251080 = 0;
                *(uint64_u *)&g_149251090 = 0;
                goto L_14271c65b;
            }
            sub_1455db994();
            v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149251080 = 0;
            *(uint64_u *)&g_149251090 = 0;
            if (v78->f0x8_8 != 0) goto L_14271c65b;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c65b;
            sub_1455db994();
            v79 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148766840 = 0;
            *(uint64_u *)&g_148766850 = 0;
            if (v79->f0x8_8 != 0) goto L_14271c674;
            sub_1455db994();
            v80 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f00de0 = 0;
            *(uint64_u *)&g_147f00df0 = 0;
            if (v80->f0x8_8 != 0) {
                *(uint64_u *)&g_147f00dd0 = 0;
                *(uint128_t *)&g_147f00dc0 = 0;
                goto L_14271c698;
            }
            sub_1455db994();
            v81 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f00dc0 = 0;
            *(uint64_u *)&g_147f00dd0 = 0;
            if (v81->f0x8_8 != 0) goto L_14271c698;
            sub_1455db994();
            v82 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_147f00da0 = 0;
            *(uint64_u *)&g_147f00db0 = 0;
            if (v82->f0x8_8 != 0) {
                *(uint64_u *)&g_14a9452a0 = 0;
                *(uint128_t *)&g_14a945290 = 0;
                goto L_14271c6bc;
            }
            sub_1455db994();
            v83 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14a945290 = 0;
            *(uint64_u *)&g_14a9452a0 = 0;
            if (v83->f0x8_8 != 0) goto L_14271c6bc;
            sub_1455db994();
            v84 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14a9452b0 = 0;
            *(uint64_u *)&g_14a9452c0 = 0;
            if (v84->f0x8_8 != 0) {
                *(uint64_u *)&g_14a9452e0 = 0;
                *(uint128_t *)&g_14a9452d0 = 0;
                goto L_14271c6e0;
            }
            sub_1455db994();
            v85 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14a9452d0 = 0;
            *(uint64_u *)&g_14a9452e0 = 0;
            if (v85->f0x8_8 != 0) goto L_14271c6e0;
            sub_1455db994();
            v86 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14788f970 = 0;
            *(uint64_u *)&g_14788f980 = 0;
            if (v86->f0x8_8 != 0) {
                *(uint64_u *)&g_1477be860 = 0;
                *(uint128_t *)&g_1477be850 = 0;
                goto L_14271c704;
            }
            sub_1455db994();
            v87 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_1477be850 = 0;
            *(uint64_u *)&g_1477be860 = 0;
            if (v87->f0x8_8 != 0) goto L_14271c704;
            sub_1455db994();
            v88 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14875e690 = 0;
            *(uint64_u *)&g_14875e6a0 = 0;
            if (v88->f0x8_8 != 0) {
                *(uint64_u *)&g_14875e680 = 0;
                *(uint128_t *)&g_14875e670 = 0;
                goto L_14271c726;
            }
            sub_1455db994();
            v89 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_14875e670 = 0;
            *(uint64_u *)&g_14875e680 = 0;
            if (v89->f0x8_8 != 0) goto L_14271c726;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c726;
            sub_1455db994();
            v90 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149a9f780 = 0;
            *(uint64_u *)&g_149a9f790 = 0;
            if (v90->f0x8_8 != 0) goto L_14271c73d;
            sub_1455db994();
            v91 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_148fdced0 = 0;
            *(uint64_u *)&g_148fdcee0 = 0;
            if (v91->f0x8_8 == 0) {
                sub_1455db994();
                goto L_b117;
            }
            *(uint64_u *)&g_148fdcea0 = 0;
            *(uint128_t *)&g_148fdce90 = 0;
            goto L_14271c789;
        }
    } else {
        *(uint64_u *)&g_1492514c0 = 0;
        *(uint128_t *)&g_1492514b0 = 0;
    }
    *(uint128_t *)&g_1492514d0 = 0;
    *(uint64_u *)&g_1492514e0 = 0;
    *(uint128_t *)&g_1492ab400 = 0;
    *(uint64_u *)&g_1492ab410 = 0;
L_14271c20f:
    *(uint64_u *)&g_1499ff050 = 0;
    *(uint128_t *)&g_1499ff040 = 0;
L_14271c228:
    *(uint128_t *)&g_147f00e60 = 0;
    *(uint64_u *)&g_147f00e70 = 0;
    *(uint128_t *)&g_148fe3020 = 0;
    *(uint64_u *)&g_148fe3030 = 0;
L_14271c24c:
    *(uint128_t *)&g_147c32f30 = 0;
    *(uint64_u *)&g_147c32f40 = 0;
    *(uint128_t *)&g_148fe3bc0 = 0;
    *(uint64_u *)&g_148fe3bd0 = 0;
L_14271c270:
    *(uint128_t *)&g_148fe3c50 = 0;
    *(uint64_u *)&g_148fe3c60 = 0;
    *(uint128_t *)&g_148fe3be0 = 0;
    *(uint64_u *)&g_148fe3bf0 = 0;
L_14271c294:
    *(uint128_t *)&g_148758a00 = 0;
    *(uint64_u *)&g_148758a10 = 0;
    *(uint128_t *)&g_1492aaa20 = 0;
    *(uint64_u *)&g_1492aaa30 = 0;
L_14271c2b8:
    *(uint128_t *)&g_1499aa110 = 0;
    *(uint64_u *)&g_1499aa120 = 0;
    *(uint128_t *)&g_1499aa0f0 = 0;
    *(uint64_u *)&g_1499aa100 = 0;
L_14271c2dc:
    *(uint128_t *)&g_1492e1b40 = 0;
    *(uint64_u *)&g_1492e1b50 = 0;
    *(uint128_t *)&g_14788f910 = 0;
    *(uint64_u *)&g_14788f920 = 0;
L_14271c2fe:
    *(uint64_u *)&g_1499ff090 = 0;
    *(uint128_t *)&g_1499ff080 = 0;
L_14271c317:
    *(uint128_t *)&g_1492514f0 = 0;
    *(uint64_u *)&g_149251500 = 0;
    *(uint128_t *)&g_147f04590 = 0;
    *(uint64_u *)&g_147f045a0 = 0;
L_14271c33b:
    *(uint128_t *)&g_147f04550 = 0;
    *(uint64_u *)&g_147f04560 = 0;
    *(uint128_t *)&g_147f04570 = 0;
    *(uint64_u *)&g_147f04580 = 0;
L_14271c35f:
    *(uint128_t *)&g_1499a9e50 = 0;
    *(uint64_u *)&g_1499a9e60 = 0;
    *(uint128_t *)&g_149a9f760 = 0;
    *(uint64_u *)&g_149a9f770 = 0;
L_14271c383:
    *(uint128_t *)&g_147efddc0 = 0;
    *(uint64_u *)&g_147efddd0 = 0;
    *(uint128_t *)&g_148fe6450 = 0;
    *(uint64_u *)&g_148fe6460 = 0;
L_14271c3a5:
    *(uint64_u *)&g_148fc7120 = 0;
    *(uint128_t *)&g_148fc7110 = 0;
L_14271c3be:
    *(uint128_t *)&g_149e714b0 = 0;
    *(uint64_u *)&g_149e714c0 = 0;
    *(uint128_t *)&g_1492dfb50 = 0;
    *(uint64_u *)&g_1492dfb60 = 0;
L_14271c3e2:
    *(uint128_t *)&g_1489680e0 = 0;
    *(uint64_u *)&g_1489680f0 = 0;
    *(uint128_t *)&g_1489680c0 = 0;
    *(uint64_u *)&g_1489680d0 = 0;
L_14271c406:
    *(uint128_t *)&g_148968100 = 0;
    *(uint64_u *)&g_148968110 = 0;
    *(uint128_t *)&g_148968080 = 0;
    *(uint64_u *)&g_148968090 = 0;
L_14271c42a:
    *(uint128_t *)&g_1489680a0 = 0;
    *(uint64_u *)&g_1489680b0 = 0;
    *(uint128_t *)&g_14876fe60 = 0;
    *(uint64_u *)&g_14876fe70 = 0;
L_14271c44e:
    *(uint128_t *)&g_14876fe80 = 0;
    *(uint64_u *)&g_14876fe90 = 0;
    *(uint128_t *)&g_1499fee00 = 0;
    *(uint64_u *)&g_1499fee10 = 0;
L_14271c472:
    *(uint128_t *)&g_1477be870 = 0;
    *(uint64_u *)&g_1477be880 = 0;
    *(uint128_t *)&g_1477be890 = 0;
    *(uint64_u *)&g_1477be8a0 = 0;
L_14271c494:
    *(uint64_u *)&g_1487700b0 = 0;
    *(uint128_t *)&g_1487700a0 = 0;
L_14271c4ad:
    *(uint128_t *)&g_1487700e0 = 0;
    *(uint64_u *)&g_1487700f0 = 0;
    *(uint128_t *)&g_148770100 = 0;
    *(uint64_u *)&g_148770110 = 0;
L_14271c4d1:
    *(uint128_t *)&g_1487700c0 = 0;
    *(uint64_u *)&g_1487700d0 = 0;
    *(uint128_t *)&g_148770120 = 0;
    *(uint64_u *)&g_148770130 = 0;
L_14271c4f5:
    *(uint128_t *)&g_14999b340 = 0;
    *(uint64_u *)&g_14999b350 = 0;
    *(uint128_t *)&g_14999b360 = 0;
    *(uint64_u *)&g_14999b370 = 0;
L_14271c519:
    *(uint128_t *)&g_14929c510 = 0;
    *(uint64_u *)&g_14929c520 = 0;
    *(uint128_t *)&g_149e72030 = 0;
    *(uint64_u *)&g_149e72040 = 0;
L_14271c53d:
    *(uint128_t *)&g_14999eee0 = 0;
    *(uint64_u *)&g_14999eef0 = 0;
    *(uint128_t *)&g_1477be820 = 0;
    *(uint64_u *)&g_1477be830 = 0;
L_14271c561:
    *(uint128_t *)&g_148ef9ae0 = 0;
    *(uint64_u *)&g_148ef9af0 = 0;
    *(uint128_t *)&g_147ed05d0 = 0;
    *(uint64_u *)&g_147ed05e0 = 0;
L_14271c585:
    *(uint128_t *)&g_148fc7180 = 0;
    *(uint64_u *)&g_148fc7190 = 0;
    *(uint128_t *)&g_1499ab830 = 0;
    *(uint64_u *)&g_1499ab840 = 0;
L_14271c5a9:
    *(uint128_t *)&g_147ed05f0 = 0;
    *(uint64_u *)&g_147ed0600 = 0;
    *(uint128_t *)&g_147f00e20 = 0;
    *(uint64_u *)&g_147f00e30 = 0;
L_14271c5cd:
    *(uint128_t *)&g_149dc2420 = 0;
    *(uint64_u *)&g_149dc2430 = 0;
    *(uint128_t *)&g_147f02640 = 0;
    *(uint64_u *)&g_147f02650 = 0;
L_14271c5f1:
    *(uint128_t *)&g_1492513b0 = 0;
    *(uint64_u *)&g_1492513c0 = 0;
    *(uint128_t *)&g_148405590 = 0;
    *(uint64_u *)&g_1484055a0 = 0;
L_14271c615:
    *(uint128_t *)&g_14788f930 = 0;
    *(uint64_u *)&g_14788f940 = 0;
    *(uint128_t *)&g_149fd6430 = 0;
    *(uint64_u *)&g_149fd6440 = 0;
L_14271c639:
    *(uint128_t *)&g_14788f950 = 0;
    *(uint64_u *)&g_14788f960 = 0;
    *(uint128_t *)&g_149251080 = 0;
    *(uint64_u *)&g_149251090 = 0;
L_14271c65b:
    *(uint64_u *)&g_148766850 = 0;
    *(uint128_t *)&g_148766840 = 0;
L_14271c674:
    *(uint128_t *)&g_147f00de0 = 0;
    *(uint64_u *)&g_147f00df0 = 0;
    *(uint128_t *)&g_147f00dc0 = 0;
    *(uint64_u *)&g_147f00dd0 = 0;
L_14271c698:
    *(uint128_t *)&g_147f00da0 = 0;
    *(uint64_u *)&g_147f00db0 = 0;
    *(uint128_t *)&g_14a945290 = 0;
    *(uint64_u *)&g_14a9452a0 = 0;
L_14271c6bc:
    *(uint128_t *)&g_14a9452b0 = 0;
    *(uint64_u *)&g_14a9452c0 = 0;
    *(uint128_t *)&g_14a9452d0 = 0;
    *(uint64_u *)&g_14a9452e0 = 0;
L_14271c6e0:
    *(uint128_t *)&g_14788f970 = 0;
    *(uint64_u *)&g_14788f980 = 0;
    *(uint128_t *)&g_1477be850 = 0;
    *(uint64_u *)&g_1477be860 = 0;
L_14271c704:
    *(uint128_t *)&g_14875e690 = 0;
    *(uint64_u *)&g_14875e6a0 = 0;
    *(uint128_t *)&g_14875e670 = 0;
    *(uint64_u *)&g_14875e680 = 0;
L_14271c726:
    *(uint64_u *)&g_149a9f790 = 0;
    *(uint128_t *)&g_149a9f780 = 0;
L_14271c73d:
    *(uint64_u *)&g_148fdcee0 = 0;
    *(uint128_t *)&g_148fdced0 = 0;
L_b117:
    v92 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(uint128_t *)&g_148fdce90 = 0;
    *(uint64_u *)&g_148fdcea0 = 0;
    if (v92->f0x8_8 == 0) {
        sub_1455db994();
        v93 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149dc2400 = 0;
        *(uint64_u *)&g_149dc2410 = 0;
        if (v93->f0x8_8 != 0) {
            *(uint64_u *)&g_1477be960 = 0;
            *(uint128_t *)&g_1477be950 = 0;
            goto L_14271c892;
        }
        sub_1455db994();
        v94 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1477be950 = 0;
        *(uint64_u *)&g_1477be960 = 0;
        if (v94->f0x8_8 != 0) goto L_14271c892;
        sub_1455db994();
        v95 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14ab45dd0 = 0;
        *(uint64_u *)&g_14ab45de0 = 0;
        if (v95->f0x8_8 != 0) {
            *(uint64_u *)&g_147f04490 = 0;
            *(uint128_t *)&g_147f04480 = 0;
            goto L_14271c8b6;
        }
        sub_1455db994();
        v96 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147f04480 = 0;
        *(uint64_u *)&g_147f04490 = 0;
        if (v96->f0x8_8 != 0) goto L_14271c8b6;
        sub_1455db994();
        v97 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14999e7e0 = 0;
        *(uint64_u *)&g_14999e7f0 = 0;
        if (v97->f0x8_8 != 0) {
            *(uint64_u *)&g_149a62630 = 0;
            *(uint128_t *)&g_149a62620 = 0;
            goto L_14271c8d8;
        }
        sub_1455db994();
        v98 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149a62620 = 0;
        *(uint64_u *)&g_149a62630 = 0;
        if (v98->f0x8_8 != 0) goto L_14271c8d8;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271c8d8;
        sub_1455db994();
        v99 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149e40500 = 0;
        *(uint64_u *)&g_149e40510 = 0;
        if (v99->f0x8_8 != 0) goto L_14271c8f1;
        sub_1455db994();
        v100 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147c1cbd0 = 0;
        *(uint64_u *)&g_147c1cbe0 = 0;
        if (v100->f0x8_8 != 0) {
            *(uint64_u *)&g_147c1cba0 = 0;
            *(uint128_t *)&g_147c1cb90 = 0;
            goto L_14271c915;
        }
        sub_1455db994();
        v101 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147c1cb90 = 0;
        *(uint64_u *)&g_147c1cba0 = 0;
        if (v101->f0x8_8 != 0) goto L_14271c915;
        sub_1455db994();
        v102 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147c1cbb0 = 0;
        *(uint64_u *)&g_147c1cbc0 = 0;
        if (v102->f0x8_8 != 0) {
            *(uint64_u *)&g_149247e70 = 0;
            *(uint128_t *)&g_149247e60 = 0;
            goto L_14271c939;
        }
        sub_1455db994();
        v103 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149247e60 = 0;
        *(uint64_u *)&g_149247e70 = 0;
        if (v103->f0x8_8 != 0) goto L_14271c939;
        sub_1455db994();
        v104 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14788f990 = 0;
        *(uint64_u *)&g_14788f9a0 = 0;
        if (v104->f0x8_8 != 0) {
            *(uint64_u *)&g_148fdcec0 = 0;
            *(uint128_t *)&g_148fdceb0 = 0;
            goto L_14271c95d;
        }
        sub_1455db994();
        v105 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148fdceb0 = 0;
        *(uint64_u *)&g_148fdcec0 = 0;
        if (v105->f0x8_8 != 0) goto L_14271c95d;
        sub_1455db994();
        v106 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1491ace80 = 0;
        *(uint64_u *)&g_1491ace90 = 0;
        if (v106->f0x8_8 != 0) {
            *(uint64_u *)&g_149247f20 = 0;
            *(uint128_t *)&g_149247f10 = 0;
            goto L_14271c981;
        }
        sub_1455db994();
        v107 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149247f10 = 0;
        *(uint64_u *)&g_149247f20 = 0;
        if (v107->f0x8_8 != 0) goto L_14271c981;
        sub_1455db994();
        v108 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c550 = 0;
        *(uint64_u *)&g_14929c560 = 0;
        if (v108->f0x8_8 != 0) {
            *(uint64_u *)&g_14929c4c0 = 0;
            *(uint128_t *)&g_14929c4b0 = 0;
            goto L_14271c9a5;
        }
        sub_1455db994();
        v109 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c4b0 = 0;
        *(uint64_u *)&g_14929c4c0 = 0;
        if (v109->f0x8_8 != 0) goto L_14271c9a5;
        sub_1455db994();
        v110 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c5b0 = 0;
        *(uint64_u *)&g_14929c5c0 = 0;
        if (v110->f0x8_8 != 0) {
            *(uint64_u *)&g_14929c5e0 = 0;
            *(uint128_t *)&g_14929c5d0 = 0;
            goto L_14271c9c9;
        }
        sub_1455db994();
        v111 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c5d0 = 0;
        *(uint64_u *)&g_14929c5e0 = 0;
        if (v111->f0x8_8 != 0) goto L_14271c9c9;
        sub_1455db994();
        v112 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c570 = 0;
        *(uint64_u *)&g_14929c580 = 0;
        if (v112->f0x8_8 != 0) {
            *(uint64_u *)&g_14924f970 = 0;
            *(uint128_t *)&g_14924f960 = 0;
            goto L_14271c9ed;
        }
        sub_1455db994();
        v113 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14924f960 = 0;
        *(uint64_u *)&g_14924f970 = 0;
        if (v113->f0x8_8 != 0) goto L_14271c9ed;
        sub_1455db994();
        v114 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14924f980 = 0;
        *(uint64_u *)&g_14924f990 = 0;
        if (v114->f0x8_8 != 0) {
            *(uint64_u *)&g_14924f9e0 = 0;
            *(uint128_t *)&g_14924f9d0 = 0;
            goto L_14271ca11;
        }
        sub_1455db994();
        v115 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14924f9d0 = 0;
        *(uint64_u *)&g_14924f9e0 = 0;
        if (v115->f0x8_8 != 0) goto L_14271ca11;
        sub_1455db994();
        v116 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14924f9f0 = 0;
        *(uint64_u *)&g_14924fa00 = 0;
        if (v116->f0x8_8 != 0) {
            *(uint64_u *)&g_1478b01c0 = 0;
            *(uint128_t *)&g_1478b01b0 = 0;
            goto L_14271ca35;
        }
        sub_1455db994();
        v117 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1478b01b0 = 0;
        *(uint64_u *)&g_1478b01c0 = 0;
        if (v117->f0x8_8 != 0) goto L_14271ca35;
        sub_1455db994();
        v118 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147efbf70 = 0;
        *(uint64_u *)&g_147efbf80 = 0;
        if (v118->f0x8_8 != 0) {
            *(uint64_u *)&g_148efe390 = 0;
            *(uint128_t *)&g_148efe380 = 0;
            goto L_14271ca59;
        }
        sub_1455db994();
        v119 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148efe380 = 0;
        *(uint64_u *)&g_148efe390 = 0;
        if (v119->f0x8_8 != 0) goto L_14271ca59;
        sub_1455db994();
        v120 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14788f9b0 = 0;
        *(uint64_u *)&g_14788f9c0 = 0;
        if (v120->f0x8_8 != 0) {
            *(uint64_u *)&g_1492ab430 = 0;
            *(uint128_t *)&g_1492ab420 = 0;
            goto L_14271ca7d;
        }
        sub_1455db994();
        v121 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492ab420 = 0;
        *(uint64_u *)&g_1492ab430 = 0;
        if (v121->f0x8_8 != 0) goto L_14271ca7d;
        sub_1455db994();
        v122 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492ab440 = 0;
        *(uint64_u *)&g_1492ab450 = 0;
        if (v122->f0x8_8 != 0) {
            *(uint64_u *)&g_14788f9e0 = 0;
            *(uint128_t *)&g_14788f9d0 = 0;
            goto L_14271caa1;
        }
        sub_1455db994();
        v123 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14788f9d0 = 0;
        *(uint64_u *)&g_14788f9e0 = 0;
        if (v123->f0x8_8 != 0) goto L_14271caa1;
        sub_1455db994();
        v124 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14788f9f0 = 0;
        *(uint64_u *)&g_14788fa00 = 0;
        if (v124->f0x8_8 != 0) {
            *(uint64_u *)&g_14788fa20 = 0;
            *(uint128_t *)&g_14788fa10 = 0;
            goto L_14271cac5;
        }
        sub_1455db994();
        v125 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14788fa10 = 0;
        *(uint64_u *)&g_14788fa20 = 0;
        if (v125->f0x8_8 != 0) goto L_14271cac5;
        sub_1455db994();
        v126 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14788fa30 = 0;
        *(uint64_u *)&g_14788fa40 = 0;
        if (v126->f0x8_8 != 0) {
            *(uint64_u *)&g_14788fa60 = 0;
            *(uint128_t *)&g_14788fa50 = 0;
            goto L_14271cae9;
        }
        sub_1455db994();
        v127 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14788fa50 = 0;
        *(uint64_u *)&g_14788fa60 = 0;
        if (v127->f0x8_8 != 0) goto L_14271cae9;
        sub_1455db994();
        v128 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1477be910 = 0;
        *(uint64_u *)&g_1477be920 = 0;
        if (v128->f0x8_8 != 0) {
            *(uint64_u *)&g_149e404f0 = 0;
            *(uint128_t *)&g_149e404e0 = 0;
            goto L_14271cb0d;
        }
        sub_1455db994();
        v129 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149e404e0 = 0;
        *(uint64_u *)&g_149e404f0 = 0;
        if (v129->f0x8_8 != 0) goto L_14271cb0d;
        sub_1455db994();
        v130 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1478afa60 = 0;
        *(uint64_u *)&g_1478afa70 = 0;
        if (v130->f0x8_8 != 0) {
            *(uint64_u *)&g_14924f9c0 = 0;
            *(uint128_t *)&g_14924f9b0 = 0;
            goto L_14271cb31;
        }
        sub_1455db994();
        v131 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14924f9b0 = 0;
        *(uint64_u *)&g_14924f9c0 = 0;
        if (v131->f0x8_8 != 0) goto L_14271cb31;
        sub_1455db994();
        v132 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c4d0 = 0;
        *(uint64_u *)&g_14929c4e0 = 0;
        if (v132->f0x8_8 != 0) {
            *(uint64_u *)&g_14924fa20 = 0;
            *(uint128_t *)&g_14924fa10 = 0;
            goto L_14271cb55;
        }
        sub_1455db994();
        v133 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14924fa10 = 0;
        *(uint64_u *)&g_14924fa20 = 0;
        if (v133->f0x8_8 != 0) goto L_14271cb55;
        sub_1455db994();
        v134 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c590 = 0;
        *(uint64_u *)&g_14929c5a0 = 0;
        if (v134->f0x8_8 != 0) {
            *(uint64_u *)&g_147f00e10 = 0;
            *(uint128_t *)&g_147f00e00 = 0;
            goto L_14271cb77;
        }
        sub_1455db994();
        v135 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147f00e00 = 0;
        *(uint64_u *)&g_147f00e10 = 0;
        if (v135->f0x8_8 != 0) goto L_14271cb77;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271cb77;
        sub_1455db994();
        v136 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147c34a80 = 0;
        *(uint64_u *)&g_147c34a90 = 0;
        if (v136->f0x8_8 != 0) goto L_14271cb90;
        sub_1455db994();
        v137 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148763310 = 0;
        *(uint64_u *)&g_148763320 = 0;
        if (v137->f0x8_8 != 0) {
            *(uint64_u *)&g_1489681d0 = 0;
            *(uint128_t *)&g_1489681c0 = 0;
            goto L_14271cbb4;
        }
        sub_1455db994();
        v138 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1489681c0 = 0;
        *(uint64_u *)&g_1489681d0 = 0;
        if (v138->f0x8_8 != 0) goto L_14271cbb4;
        sub_1455db994();
        v139 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148ef7c40 = 0;
        *(uint64_u *)&g_148ef7c50 = 0;
        if (v139->f0x8_8 != 0) {
            *(uint64_u *)&g_147f563e0 = 0;
            *(uint128_t *)&g_147f563d0 = 0;
            goto L_14271cbd8;
        }
        sub_1455db994();
        v140 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147f563d0 = 0;
        *(uint64_u *)&g_147f563e0 = 0;
        if (v140->f0x8_8 != 0) goto L_14271cbd8;
        sub_1455db994();
        v141 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492ab500 = 0;
        *(uint64_u *)&g_1492ab510 = 0;
        if (v141->f0x8_8 != 0) {
            *(uint64_u *)&g_1499ff070 = 0;
            *(uint128_t *)&g_1499ff060 = 0;
            goto L_14271cbfc;
        }
        sub_1455db994();
        v142 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1499ff060 = 0;
        *(uint64_u *)&g_1499ff070 = 0;
        if (v142->f0x8_8 != 0) goto L_14271cbfc;
        sub_1455db994();
        v143 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1499a9ee0 = 0;
        *(uint64_u *)&g_1499a9ef0 = 0;
        if (v143->f0x8_8 != 0) {
            *(uint64_u *)&g_148d41ce0 = 0;
            *(uint128_t *)&g_148d41cd0 = 0;
            goto L_14271cc1e;
        }
        sub_1455db994();
        v144 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148d41cd0 = 0;
        *(uint64_u *)&g_148d41ce0 = 0;
        if (v144->f0x8_8 != 0) goto L_14271cc1e;
        sub_1455db994();
        v145 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148d41cb0 = 0;
        *(uint64_u *)&g_148d41cc0 = 0;
        if (v145->f0x8_8 != 0) goto L_14271cc37;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271cc37;
        sub_1455db994();
        v146 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148d41cf0 = 0;
        *(uint64_u *)&g_148d41d00 = 0;
        if (v146->f0x8_8 != 0) {
            *(uint128_t *)&g_148d41d10 = 0;
            *(uint64_u *)&g_148d41d20 = 0;
            goto L_14271cc5b;
        }
        sub_1455db994();
        v147 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148d41d10 = 0;
        *(uint64_u *)&g_148d41d20 = 0;
        if (v147->f0x8_8 != 0) goto L_14271cc5b;
        sub_1455db994();
        v148 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147f00e40 = 0;
        *(uint64_u *)&g_147f00e50 = 0;
        if (v148->f0x8_8 != 0) {
            *(uint128_t *)&g_147bd79e0 = 0;
            *(uint64_u *)&g_147bd79f0 = 0;
            goto L_14271cc7f;
        }
        sub_1455db994();
        v149 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147bd79e0 = 0;
        *(uint64_u *)&g_147bd79f0 = 0;
        if (v149->f0x8_8 != 0) goto L_14271cc7f;
        sub_1455db994();
        v150 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147bd7a20 = 0;
        *(uint64_u *)&g_147bd7a30 = 0;
        if (v150->f0x8_8 != 0) {
            *(uint128_t *)&g_147bd79c0 = 0;
            *(uint64_u *)&g_147bd79d0 = 0;
            goto L_14271cca3;
        }
        sub_1455db994();
        v151 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147bd79c0 = 0;
        *(uint64_u *)&g_147bd79d0 = 0;
        if (v151->f0x8_8 != 0) goto L_14271cca3;
        sub_1455db994();
        v152 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147bd7a00 = 0;
        *(uint64_u *)&g_147bd7a10 = 0;
        if (v152->f0x8_8 != 0) {
            *(uint128_t *)&g_149a62770 = 0;
            *(uint64_u *)&g_149a62780 = 0;
            goto L_14271ccc7;
        }
        sub_1455db994();
        v153 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149a62770 = 0;
        *(uint64_u *)&g_149a62780 = 0;
        if (v153->f0x8_8 != 0) goto L_14271ccc7;
        sub_1455db994();
        v154 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1477be930 = 0;
        *(uint64_u *)&g_1477be940 = 0;
        if (v154->f0x8_8 != 0) {
            *(uint128_t *)&g_149a9dcf0 = 0;
            *(uint64_u *)&g_149a9dd00 = 0;
            goto L_14271cceb;
        }
        sub_1455db994();
        v155 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149a9dcf0 = 0;
        *(uint64_u *)&g_149a9dd00 = 0;
        if (v155->f0x8_8 != 0) goto L_14271cceb;
        sub_1455db994();
        v156 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149a9dd10 = 0;
        *(uint64_u *)&g_149a9dd20 = 0;
        if (v156->f0x8_8 != 0) {
            *(uint128_t *)&g_149a9dca0 = 0;
            *(uint64_u *)&g_149a9dcb0 = 0;
            goto L_14271cd0f;
        }
        sub_1455db994();
        v157 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149a9dca0 = 0;
        *(uint64_u *)&g_149a9dcb0 = 0;
        if (v157->f0x8_8 != 0) goto L_14271cd0f;
        sub_1455db994();
        v158 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149a9dcc0 = 0;
        *(uint64_u *)&g_149a9dcd0 = 0;
        if (v158->f0x8_8 != 0) {
            *(uint128_t *)&g_149188650 = 0;
            *(uint64_u *)&g_149188660 = 0;
            goto L_14271cd33;
        }
        sub_1455db994();
        v159 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149188650 = 0;
        *(uint64_u *)&g_149188660 = 0;
        if (v159->f0x8_8 != 0) goto L_14271cd33;
        sub_1455db994();
        v160 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492516b0 = 0;
        *(uint64_u *)&g_1492516c0 = 0;
        if (v160->f0x8_8 != 0) {
            *(uint128_t *)&g_1499fee50 = 0;
            *(uint64_u *)&g_1499fee60 = 0;
            goto L_14271cd55;
        }
        sub_1455db994();
        v161 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1499fee50 = 0;
        *(uint64_u *)&g_1499fee60 = 0;
        if (v161->f0x8_8 != 0) goto L_14271cd55;
        sub_1455db994();
        v162 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147c32f50 = 0;
        *(uint64_u *)&g_147c32f60 = 0;
        if (v162->f0x8_8 != 0) goto L_14271cd6e;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271cd6e;
        sub_1455db994();
        v163 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148ef9980 = 0;
        *(uint64_u *)&g_148ef9990 = 0;
        if (v163->f0x8_8 != 0) {
            *(uint128_t *)&g_14875dcb0 = 0;
            *(uint64_u *)&g_14875dcc0 = 0;
            goto L_14271cd92;
        }
        sub_1455db994();
        v164 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14875dcb0 = 0;
        *(uint64_u *)&g_14875dcc0 = 0;
        if (v164->f0x8_8 != 0) goto L_14271cd92;
        sub_1455db994();
        v165 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492ab2b0 = 0;
        *(uint64_u *)&g_1492ab2c0 = 0;
        if (v165->f0x8_8 != 0) {
            *(uint128_t *)&g_149251060 = 0;
            *(uint64_u *)&g_149251070 = 0;
            goto L_14271cdb6;
        }
        sub_1455db994();
        v166 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149251060 = 0;
        *(uint64_u *)&g_149251070 = 0;
        if (v166->f0x8_8 != 0) goto L_14271cdb6;
        sub_1455db994();
        v167 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492513d0 = 0;
        *(uint64_u *)&g_1492513e0 = 0;
        if (v167->f0x8_8 != 0) {
            *(uint128_t *)&g_147c27fe0 = 0;
            *(uint64_u *)&g_147c27ff0 = 0;
            goto L_14271cdd8;
        }
        sub_1455db994();
        v168 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147c27fe0 = 0;
        *(uint64_u *)&g_147c27ff0 = 0;
        if (v168->f0x8_8 != 0) goto L_14271cdd8;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v169 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)&g_149247ed0 = 0;
            *(uint64_u *)&g_149247ee0 = 0;
            if (v169->f0x8_8 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    goto L_b164;
                }
            }
        } else {
            *(uint64_u *)&g_149247ee0 = 0;
            *(uint128_t *)&g_149247ed0 = 0;
        }
        *(uint64_u *)&g_1490904b0 = 0;
        *(uint128_t *)&g_1490904a0 = 0;
        goto L_14271ce24;
    }
L_14271c789:
    *(uint128_t *)&g_149dc2400 = 0;
    *(uint64_u *)&g_149dc2410 = 0;
    *(uint128_t *)&g_1477be950 = 0;
    *(uint64_u *)&g_1477be960 = 0;
L_14271c892:
    *(uint128_t *)&g_14ab45dd0 = 0;
    *(uint64_u *)&g_14ab45de0 = 0;
    *(uint128_t *)&g_147f04480 = 0;
    *(uint64_u *)&g_147f04490 = 0;
L_14271c8b6:
    *(uint128_t *)&g_14999e7e0 = 0;
    *(uint64_u *)&g_14999e7f0 = 0;
    *(uint128_t *)&g_149a62620 = 0;
    *(uint64_u *)&g_149a62630 = 0;
L_14271c8d8:
    *(uint64_u *)&g_149e40510 = 0;
    *(uint128_t *)&g_149e40500 = 0;
L_14271c8f1:
    *(uint128_t *)&g_147c1cbd0 = 0;
    *(uint64_u *)&g_147c1cbe0 = 0;
    *(uint128_t *)&g_147c1cb90 = 0;
    *(uint64_u *)&g_147c1cba0 = 0;
L_14271c915:
    *(uint128_t *)&g_147c1cbb0 = 0;
    *(uint64_u *)&g_147c1cbc0 = 0;
    *(uint128_t *)&g_149247e60 = 0;
    *(uint64_u *)&g_149247e70 = 0;
L_14271c939:
    *(uint128_t *)&g_14788f990 = 0;
    *(uint64_u *)&g_14788f9a0 = 0;
    *(uint128_t *)&g_148fdceb0 = 0;
    *(uint64_u *)&g_148fdcec0 = 0;
L_14271c95d:
    *(uint128_t *)&g_1491ace80 = 0;
    *(uint64_u *)&g_1491ace90 = 0;
    *(uint128_t *)&g_149247f10 = 0;
    *(uint64_u *)&g_149247f20 = 0;
L_14271c981:
    *(uint128_t *)&g_14929c550 = 0;
    *(uint64_u *)&g_14929c560 = 0;
    *(uint128_t *)&g_14929c4b0 = 0;
    *(uint64_u *)&g_14929c4c0 = 0;
L_14271c9a5:
    *(uint128_t *)&g_14929c5b0 = 0;
    *(uint64_u *)&g_14929c5c0 = 0;
    *(uint128_t *)&g_14929c5d0 = 0;
    *(uint64_u *)&g_14929c5e0 = 0;
L_14271c9c9:
    *(uint128_t *)&g_14929c570 = 0;
    *(uint64_u *)&g_14929c580 = 0;
    *(uint128_t *)&g_14924f960 = 0;
    *(uint64_u *)&g_14924f970 = 0;
L_14271c9ed:
    *(uint128_t *)&g_14924f980 = 0;
    *(uint64_u *)&g_14924f990 = 0;
    *(uint128_t *)&g_14924f9d0 = 0;
    *(uint64_u *)&g_14924f9e0 = 0;
L_14271ca11:
    *(uint128_t *)&g_14924f9f0 = 0;
    *(uint64_u *)&g_14924fa00 = 0;
    *(uint128_t *)&g_1478b01b0 = 0;
    *(uint64_u *)&g_1478b01c0 = 0;
L_14271ca35:
    *(uint128_t *)&g_147efbf70 = 0;
    *(uint64_u *)&g_147efbf80 = 0;
    *(uint128_t *)&g_148efe380 = 0;
    *(uint64_u *)&g_148efe390 = 0;
L_14271ca59:
    *(uint128_t *)&g_14788f9b0 = 0;
    *(uint64_u *)&g_14788f9c0 = 0;
    *(uint128_t *)&g_1492ab420 = 0;
    *(uint64_u *)&g_1492ab430 = 0;
L_14271ca7d:
    *(uint128_t *)&g_1492ab440 = 0;
    *(uint64_u *)&g_1492ab450 = 0;
    *(uint128_t *)&g_14788f9d0 = 0;
    *(uint64_u *)&g_14788f9e0 = 0;
L_14271caa1:
    *(uint128_t *)&g_14788f9f0 = 0;
    *(uint64_u *)&g_14788fa00 = 0;
    *(uint128_t *)&g_14788fa10 = 0;
    *(uint64_u *)&g_14788fa20 = 0;
L_14271cac5:
    *(uint128_t *)&g_14788fa30 = 0;
    *(uint64_u *)&g_14788fa40 = 0;
    *(uint128_t *)&g_14788fa50 = 0;
    *(uint64_u *)&g_14788fa60 = 0;
L_14271cae9:
    *(uint128_t *)&g_1477be910 = 0;
    *(uint64_u *)&g_1477be920 = 0;
    *(uint128_t *)&g_149e404e0 = 0;
    *(uint64_u *)&g_149e404f0 = 0;
L_14271cb0d:
    *(uint128_t *)&g_1478afa60 = 0;
    *(uint64_u *)&g_1478afa70 = 0;
    *(uint128_t *)&g_14924f9b0 = 0;
    *(uint64_u *)&g_14924f9c0 = 0;
L_14271cb31:
    *(uint128_t *)&g_14929c4d0 = 0;
    *(uint64_u *)&g_14929c4e0 = 0;
    *(uint128_t *)&g_14924fa10 = 0;
    *(uint64_u *)&g_14924fa20 = 0;
L_14271cb55:
    *(uint128_t *)&g_14929c590 = 0;
    *(uint64_u *)&g_14929c5a0 = 0;
    *(uint128_t *)&g_147f00e00 = 0;
    *(uint64_u *)&g_147f00e10 = 0;
L_14271cb77:
    *(uint64_u *)&g_147c34a90 = 0;
    *(uint128_t *)&g_147c34a80 = 0;
L_14271cb90:
    *(uint128_t *)&g_148763310 = 0;
    *(uint64_u *)&g_148763320 = 0;
    *(uint128_t *)&g_1489681c0 = 0;
    *(uint64_u *)&g_1489681d0 = 0;
L_14271cbb4:
    *(uint128_t *)&g_148ef7c40 = 0;
    *(uint64_u *)&g_148ef7c50 = 0;
    *(uint128_t *)&g_147f563d0 = 0;
    *(uint64_u *)&g_147f563e0 = 0;
L_14271cbd8:
    *(uint128_t *)&g_1492ab500 = 0;
    *(uint64_u *)&g_1492ab510 = 0;
    *(uint128_t *)&g_1499ff060 = 0;
    *(uint64_u *)&g_1499ff070 = 0;
L_14271cbfc:
    *(uint128_t *)&g_1499a9ee0 = 0;
    *(uint64_u *)&g_1499a9ef0 = 0;
    *(uint128_t *)&g_148d41cd0 = 0;
    *(uint64_u *)&g_148d41ce0 = 0;
L_14271cc1e:
    *(uint64_u *)&g_148d41cc0 = 0;
    *(uint128_t *)&g_148d41cb0 = 0;
L_14271cc37:
    *(uint128_t *)&g_148d41cf0 = 0;
    *(uint64_u *)&g_148d41d00 = 0;
    *(uint128_t *)&g_148d41d10 = 0;
    *(uint64_u *)&g_148d41d20 = 0;
L_14271cc5b:
    *(uint128_t *)&g_147f00e40 = 0;
    *(uint64_u *)&g_147f00e50 = 0;
    *(uint128_t *)&g_147bd79e0 = 0;
    *(uint64_u *)&g_147bd79f0 = 0;
L_14271cc7f:
    *(uint128_t *)&g_147bd7a20 = 0;
    *(uint64_u *)&g_147bd7a30 = 0;
    *(uint128_t *)&g_147bd79c0 = 0;
    *(uint64_u *)&g_147bd79d0 = 0;
L_14271cca3:
    *(uint128_t *)&g_147bd7a00 = 0;
    *(uint64_u *)&g_147bd7a10 = 0;
    *(uint128_t *)&g_149a62770 = 0;
    *(uint64_u *)&g_149a62780 = 0;
L_14271ccc7:
    *(uint128_t *)&g_1477be930 = 0;
    *(uint64_u *)&g_1477be940 = 0;
    *(uint128_t *)&g_149a9dcf0 = 0;
    *(uint64_u *)&g_149a9dd00 = 0;
L_14271cceb:
    *(uint128_t *)&g_149a9dd10 = 0;
    *(uint64_u *)&g_149a9dd20 = 0;
    *(uint128_t *)&g_149a9dca0 = 0;
    *(uint64_u *)&g_149a9dcb0 = 0;
L_14271cd0f:
    *(uint128_t *)&g_149a9dcc0 = 0;
    *(uint64_u *)&g_149a9dcd0 = 0;
    *(uint128_t *)&g_149188650 = 0;
    *(uint64_u *)&g_149188660 = 0;
L_14271cd33:
    *(uint128_t *)&g_1492516b0 = 0;
    *(uint64_u *)&g_1492516c0 = 0;
    *(uint128_t *)&g_1499fee50 = 0;
    *(uint64_u *)&g_1499fee60 = 0;
L_14271cd55:
    *(uint64_u *)&g_147c32f60 = 0;
    *(uint128_t *)&g_147c32f50 = 0;
L_14271cd6e:
    *(uint128_t *)&g_148ef9980 = 0;
    *(uint64_u *)&g_148ef9990 = 0;
    *(uint128_t *)&g_14875dcb0 = 0;
    *(uint64_u *)&g_14875dcc0 = 0;
L_14271cd92:
    *(uint128_t *)&g_1492ab2b0 = 0;
    *(uint64_u *)&g_1492ab2c0 = 0;
    *(uint128_t *)&g_149251060 = 0;
    *(uint64_u *)&g_149251070 = 0;
L_14271cdb6:
    *(uint128_t *)&g_1492513d0 = 0;
    *(uint64_u *)&g_1492513e0 = 0;
    *(uint128_t *)&g_147c27fe0 = 0;
    *(uint64_u *)&g_147c27ff0 = 0;
L_14271cdd8:
    *(uint64_u *)&g_149247ee0 = 0;
    *(uint128_t *)&g_149247ed0 = 0;
L_b164:
    v170 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(uint128_t *)&g_1490904a0 = 0;
    *(uint64_u *)&g_1490904b0 = 0;
    if (v170->f0x8_8 == 0) {
        sub_1455db994();
        v171 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1490904c0 = 0;
        *(uint64_u *)&g_1490904d0 = 0;
        if (v171->f0x8_8 != 0) {
            *(uint64_u *)&g_149247e90 = 0;
            *(uint128_t *)&g_149247e80 = 0;
            goto L_14271cf18;
        }
        sub_1455db994();
        v172 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149247e80 = 0;
        *(uint64_u *)&g_149247e90 = 0;
        if (v172->f0x8_8 != 0) goto L_14271cf18;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271cf18;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271cf18;
        sub_1455db994();
        v173 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149247eb0 = 0;
        *(uint64_u *)&g_149247ec0 = 0;
        if (v173->f0x8_8 != 0) {
            *(uint128_t *)&g_1492513f0 = 0;
            *(uint64_u *)&g_149251400 = 0;
            goto L_14271cf3a;
        }
        sub_1455db994();
        v174 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1492513f0 = 0;
        *(uint64_u *)&g_149251400 = 0;
        if (v174->f0x8_8 != 0) goto L_14271cf3a;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271cf3a;
        sub_1455db994();
        v175 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_148f05d60 = 0;
        *(uint64_u *)&g_148f05d70 = 0;
        if (v175->f0x8_8 != 0) goto L_14271cf51;
        sub_1455db994();
        v176 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14929c530 = 0;
        *(uint64_u *)&g_14929c540 = 0;
        if (v176->f0x8_8 != 0) goto L_14271cf68;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_14271cf68;
        sub_1455db994();
        v177 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14a94f940 = 0;
        *(uint64_u *)&g_14a94f950 = 0;
        if (v177->f0x8_8 != 0) goto L_14271cf7f;
        sub_1455db994();
        v178 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1478b01d0 = 0;
        *(uint64_u *)&g_1478b01e0 = 0;
        if (v178->f0x8_8 != 0) goto L_14271cf96;
        sub_1455db994();
        v179 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14856f170 = 0;
        *(uint64_u *)&g_14856f180 = 0;
        if (v179->f0x8_8 != 0) goto L_14271cfad;
        sub_1455db994();
        v180 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14a94f960 = 0;
        *(uint64_u *)&g_14a94f970 = 0;
        if (v180->f0x8_8 != 0) goto L_14271cfc4;
        sub_1455db994();
        v181 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147efdd70 = 0;
        *(uint64_u *)&g_147efdd80 = 0;
        if (v181->f0x8_8 != 0) goto L_14271cfdb;
        sub_1455db994();
        v182 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_147efdd90 = 0;
        *(uint64_u *)&g_147efdda0 = 0;
        if (v182->f0x8_8 != 0) goto L_14271cff4;
        sub_1455db994();
        v183 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_149a9f7a0 = 0;
        *(uint64_u *)&g_149a9f7b0 = 0;
        if (v183->f0x8_8 != 0) {
            *(uint128_t *)&g_1491acee0 = 0;
            *(uint64_u *)&g_1491acef0 = 0;
            goto L_14271d012;
        }
        sub_1455db994();
        v184 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_1491acee0 = 0;
        *(uint64_u *)&g_1491acef0 = 0;
        if (v184->f0x8_8 != 0) goto L_14271d012;
        sub_1455db994();
        goto L_14271d012;
    }
L_14271ce24:
    *(uint128_t *)&g_1490904c0 = 0;
    *(uint64_u *)&g_1490904d0 = 0;
    *(uint128_t *)&g_149247e80 = 0;
    *(uint64_u *)&g_149247e90 = 0;
L_14271cf18:
    *(uint128_t *)&g_149247eb0 = 0;
    *(uint64_u *)&g_149247ec0 = 0;
    *(uint128_t *)&g_1492513f0 = 0;
    *(uint64_u *)&g_149251400 = 0;
L_14271cf3a:
    *(uint64_u *)&g_148f05d70 = 0;
    *(uint128_t *)&g_148f05d60 = 0;
L_14271cf51:
    *(uint64_u *)&g_14929c540 = 0;
    *(uint128_t *)&g_14929c530 = 0;
L_14271cf68:
    *(uint64_u *)&g_14a94f950 = 0;
    *(uint128_t *)&g_14a94f940 = 0;
L_14271cf7f:
    *(uint64_u *)&g_1478b01e0 = 0;
    *(uint128_t *)&g_1478b01d0 = 0;
L_14271cf96:
    *(uint64_u *)&g_14856f180 = 0;
    *(uint128_t *)&g_14856f170 = 0;
L_14271cfad:
    *(uint64_u *)&g_14a94f970 = 0;
    *(uint128_t *)&g_14a94f960 = 0;
L_14271cfc4:
    *(uint64_u *)&g_147efdd80 = 0;
    *(uint128_t *)&g_147efdd70 = 0;
L_14271cfdb:
    *(uint64_u *)&g_147efdda0 = 0;
    *(uint128_t *)&g_147efdd90 = 0;
L_14271cff4:
    *(uint128_t *)&g_149a9f7a0 = 0;
    *(uint64_u *)&g_149a9f7b0 = 0;
    *(uint128_t *)&g_1491acee0 = 0;
    *(uint64_u *)&g_1491acef0 = 0;
L_14271d012:
    v185 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14788fa80 = 0;
    *(ptr_u *)&g_14788fa88 = (void *)sub_140004380;
    *(ptr_u *)&g_14788fac0 = (void *)sub_145ccaa30;
    *(uint64_u *)&g_14788fa70 = 0;
    *(uint64_u *)&g_14788fab0 = 0;
    *(uint128_t *)&g_149247f40 = 0;
    *(uint64_u *)&g_149247f50 = 0;
    *(ptr_u *)&g_14788fa78 = (void *)sub_140004380;
    *(ptr_u *)&g_14788fab8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14788fac0;
    *(ptr_u *)&g_14788fa90 = (void *)sub_145aa4710;
    *(uint64_u *)&g_14788fa98 = v185;
    *(ptr_u *)&g_14788faa0 = (void *)sub_145aa46a0;
    *(ptr_u *)&g_14788faa8 = (void *)&g_14788fa90;
    v186 = *(uint32_u *)&g_1477e6dc4;
    *(ptr_u *)&g_14788fac8 = (void *)&g_14788faa0;
    v187 = *(uint32_u *)&g_1477e6dc0;
    *(uint32_u *)&g_14788faf0 = v186;
    v188 = *(uint32_u *)&g_1477e6dcc;
    *(uint32_u *)&g_14788fae0 = v187;
    v189 = *(uint32_u *)&g_1477e6dc8;
    *(uint32_u *)&g_14788fb00 = v188;
    *(uint32_u *)&g_14788faf8 = v189;
    return 0;
}
