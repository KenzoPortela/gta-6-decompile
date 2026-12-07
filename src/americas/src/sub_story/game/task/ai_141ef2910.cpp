#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047baf0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/camera/camera_140604120.h"
#include "americas/src/sub_story/game/network/network_1406b0d10.h"
#include "americas/src/sub_story/game/audio/audio_1406d8ca0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/frontend/frontend_1409764f0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/camera/camera_140b276f0.h"
#include "americas/src/sub_story/game/stats/stats_140b478b0.h"
#include "americas/src/sub_story/game/peds/peds_140c387a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/frontend/frontend_140dae390.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"
#include "americas/src/sub_story/game/animation/animation_1410a42f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/stats/stats_1413c3cd0.h"
#include "americas/src/sub_story/game/audio/audio_14161c480.h"
#include "americas/src/sub_story/game/physics/physics_1416f8130.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141f658a0.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/stats/stats_1431666a0.h"
#include "americas/src/sub_story/game/stats/stats_1431666c0.h"
#include "americas/src/sub_story/game/stats/stats_1431666d0.h"
#include "americas/src/sub_story/game/stats/stats_1431666e0.h"
#include "americas/src/sub_story/game/stats/stats_1431666f0.h"
#include "americas/src/sub_story/game/stats/stats_143166710.h"
#include "americas/src/sub_story/game/frontend/frontend_143166730.h"
#include "americas/src/sub_story/game/stats/stats_143166740.h"
#include "americas/src/sub_story/game/stats/stats_143166750.h"
#include "americas/src/sub_story/game/frontend/frontend_143166760.h"
#include "americas/src/sub_story/game/frontend/frontend_143166770.h"
#include "americas/src/sub_story/game/frontend/frontend_143166790.h"
#include "americas/src/sub_story/game/frontend/frontend_1431667b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431667c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431667d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431667f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143166800.h"
#include "americas/src/sub_story/game/frontend/frontend_143166810.h"
#include "americas/src/sub_story/game/frontend/frontend_143166870.h"
#include "americas/src/sub_story/game/frontend/frontend_143166880.h"
#include "americas/src/sub_story/game/frontend/frontend_1431668e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431668f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143166950.h"
#include "americas/src/sub_story/game/frontend/frontend_143166960.h"
#include "americas/src/sub_story/game/frontend/frontend_1431669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431669d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143166a30.h"
#include "americas/src/sub_story/game/frontend/frontend_143166a40.h"
#include "americas/src/sub_story/game/frontend/frontend_143166a50.h"
#include "americas/src/sub_story/game/task/ai_143166ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145866390.h"
#include "americas/src/sub_story/game/audio/audio_1458b98a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4d00.h"
#include "americas/src/sub_story/game/task/ai_145d2ee20.h"

void class_1463cddf0::sub_141ef2910()
{
    struct s_141c86590_16 *v1;
    uint32_t v2, v14, v135, v143, v145, v154, v490, v529, v701, v720, v752;
    void *v3, *v15, *v20, *v22, *v23, *v24, *v33, *v35, *v40, *v42, *v51, *v53, *v54, *v58, *v60, *v61,
        *v63, *v72, *v74, *v75, *v79, *v81, *v83, *v89, *v91, *v92, *v97, *v99, *v100, *v105, *v107, *v108,
        *v110, *v119, *v121, *v122, *v123, *v131, *v133, *v140, *v142, *v144, *v150, *v152, *v153, *v159,
        *v161, *v162, *v170, *v172, *v173, *v174, *v183, *v185, *v186, *v187, *v196, *v198, *v199, *v200,
        *v209, *v211, *v212, *v223, *v225, *v226, *v231, *v233, *v234, *v247, *v249, *v258, *v260, *v269,
        *v271, *v280, *v282, *v291, *v293, *v302, *v304, *v309, *v311, *v318, *v320, *v321, *v326, *v328,
        *v329, *v337, *v339, *v340, *v345, *v347, *v354, *v356, *v361, *v363, *v368, *v370, *v375, *v377,
        *v383, *v385, *v390, *v392, *v397, *v399, *v404, *v406, *v412, *v414, *v419, *v421, *v426, *v428,
        *v433, *v435, *v441, *v443, *v448, *v450, *v455, *v457, *v462, *v464, *v469, *v471, *v481, *v483,
        *v495, *v497, *v508, *v510, *v520, *v522, *v534, *v536, *v537, *v539, *v548, *v550, *v551, *v553,
        *v562, *v564, *v565, *v570, *v572, *v573, *v578, *v580, *v581, *v586, *v588, *v593, *v595, *v600,
        *v602, *v607, *v609, *v614, *v616, *v621, *v623, *v628, *v630, *v635, *v637, *v642, *v644, *v649,
        *v651, *v656, *v658, *v663, *v665, *v670, *v672, *v677, *v679, *v684, *v686, *v692, *v694, *v706,
        *v708, *v709, *v714, *v716, *v717, *v730, *v732, *v733, *v738, *v740, *v741, *v746, *v748, *v757,
        *v759, *v760, *v765, *v767, *v768, *v773, *v775, *v787, *v789, *v790, *v795, *v797, *v798, *v803,
        *v805, *v806, *v811, *v813, *v819, *v821, *v822, *v828, *v830, *v844, *v846, *v847, *v851, *v853,
        *v854, *v863, *v865;
    uint64_t v4, v6, v10, v12, v16, v21, v25, v27, v34, v36, v41, v45, v47, v52, v59, v62, v64, v66, v68,
        v73, v80, v82, v85, v90, v93, v98, v101, v106, v109, v111, v113, v115, v120, v124, v126, v132,
        v134, v136, v141, v146, v151, v155, v160, v163, v166, v171, v175, v177, v179, v184, v188, v190,
        v192, v197, v201, v203, v205, v210, v213, v215, v218, v219, v224, v227, v232, v235, v236, v238,
        v240, v242, v248, v250, v251, v253, v259, v261, v262, v264, v270, v272, v273, v275, v281, v283,
        v284, v286, v292, v294, v295, v297, v303, v305, v310, v312, v314, v319, v322, v327, v330, v333,
        v338, v341, v346, v348, v350, v355, v357, v362, v364, v369, v371, v376, v378, v379, v384, v386,
        v391, v393, v398, v400, v405, v407, v408, v413, v415, v420, v422, v427, v429, v434, v436, v437,
        v442, v444, v449, v451, v456, v458, v463, v465, v470, v472, v473, v475, v477, v482, v484, v485,
        v487, v491, v496, v498, v499, v501, v504, v509, v511, v512, v514, v516, v521, v523, v524, v526,
        v530, v535, v538, v540, v542, v544, v549, v552, v554, v556, v558, v563, v566, v571, v574, v579,
        v582, v587, v589, v594, v596, v601, v603, v608, v610, v615, v617, v622, v624, v629, v631, v636,
        v638, v643, v645, v650, v652, v657, v659, v664, v666, v671, v673, v678, v680, v685, v687, v688,
        v693, v695, v698, v702, v707, v710, v715, v718, v719, v723, v726, v731, v734, v739, v742, v747,
        v749, v753, v758, v761, v766, v769, v774, v776, v779, v783, v788, v791, v796, v799, v804, v807,
        v812, v814, v820, v823, v829, v831, v834, v838, v840, v845, v852, v855, v858, v864, v866;
    struct s_141ef2910_33 *v5, *v8;
    struct class_1463cddf0 *v7;
    struct s_141c86590_16 *v9;
    struct s_141ef2910_35 *v11, *v13;
    struct s_141ef2910_36 *v17;
    struct s_141ef2910_38 *v18;
    uint16_t v19, v32, v39, v50, v57, v71, v78, v88, v96, v104, v118, v130, v139, v149, v158, v169, v182,
        v195, v208, v222, v230, v246, v257, v268, v279, v290, v301, v308, v317, v325, v336, v344, v353,
        v360, v367, v374, v382, v389, v396, v403, v411, v418, v425, v432, v440, v447, v454, v461, v468,
        v480, v494, v507, v519, v533, v547, v561, v569, v577, v585, v592, v599, v606, v613, v620, v627,
        v634, v641, v648, v655, v662, v669, v676, v683, v691, v705, v713, v729, v737, v745, v756, v764,
        v772, v786, v794, v802, v810, v818, v827, v843, v850, v862;
    struct s_141ef2910_40 *v26, *v28;
    struct s_141c86590_16 *v29;
    struct s_141ef2910_41 *v30;
    struct s_141ef2910_43 *v31;
    struct s_141ef2910_44 *v37;
    struct s_141ef2910_46 *v38;
    struct s_141ef2910_47 *v43;
    struct s_141ef2910_48 *v44, *v46;
    struct s_141ef2910_49 *v48;
    struct s_141ef2910_51 *v49;
    struct s_141ef2910_52 *v55;
    struct s_141ef2910_54 *v56;
    struct s_141ef2910_56 *v65, *v67;
    struct s_141ef2910_57 *v69;
    struct s_141ef2910_59 *v70;
    struct s_141ef2910_60 *v76;
    struct s_141ef2910_62 *v77;
    struct s_141c86590_16 *v84;
    struct s_141ef2910_63 *v86;
    struct s_141ef2910_65 *v87;
    struct s_141ef2910_66 *v94;
    struct s_141ef2910_68 *v95;
    struct s_141ef2910_69 *v102;
    struct s_141ef2910_71 *v103;
    struct s_141ef2910_73 *v112, *v114;
    struct s_141ef2910_74 *v116;
    struct s_141ef2910_76 *v117;
    struct s_141ef2910_78 *v125, *v127;
    struct s_141ef2910_79 *v128;
    struct s_141ef2910_81 *v129;
    struct s_141ef2910_82 *v137;
    struct s_141ef2910_84 *v138;
    struct s_141ef2910_85 *v147;
    struct s_141ef2910_87 *v148;
    struct s_141ef2910_88 *v156;
    struct s_141ef2910_90 *v157;
    struct class_1463cddf0 *v164;
    struct s_141d07dd0_16 *v165;
    struct s_141ef2910_91 *v167;
    struct s_141ef2910_93 *v168;
    struct s_141ef2910_95 *v176, *v178;
    struct s_141ef2910_96 *v180;
    struct s_141ef2910_98 *v181;
    struct s_141ef2910_100 *v189, *v191;
    struct s_141ef2910_101 *v193;
    struct s_141ef2910_103 *v194;
    struct s_141ef2910_105 *v202, *v204;
    struct s_141ef2910_106 *v206;
    struct s_141ef2910_108 *v207;
    struct s_141ef2910_110 *v214, *v216;
    struct class_1463cddf0 *v217;
    struct s_141ef2910_111 *v220;
    struct s_141ef2910_113 *v221;
    struct s_141ef2910_114 *v228;
    struct s_141ef2910_116 *v229;
    struct s_141ef2910_118 *v237, *v239;
    struct s_141ef2910_120 *v241, *v243;
    struct s_141ef2910_121 *v244;
    struct s_141ef2910_123 *v245;
    struct s_141ef2910_125 *v252, *v254;
    struct s_141ef2910_126 *v255;
    struct s_141ef2910_128 *v256;
    struct s_141ef2910_130 *v263, *v265;
    struct s_141ef2910_131 *v266;
    struct s_141ef2910_133 *v267;
    struct s_141ef2910_135 *v274, *v276;
    struct s_141ef2910_136 *v277;
    struct s_141ef2910_138 *v278;
    struct s_141ef2910_140 *v285, *v287;
    struct s_141ef2910_141 *v288;
    struct s_141ef2910_143 *v289;
    struct s_141ef2910_145 *v296, *v298;
    struct s_141ef2910_146 *v299;
    struct s_141ef2910_148 *v300;
    struct s_141ef2910_149 *v306;
    struct s_141ef2910_151 *v307;
    struct class_1463cddf0 *v313;
    struct s_141ef2910_153 *v315;
    struct s_141ef2910_155 *v316;
    struct s_141ef2910_156 *v323;
    struct s_141ef2910_158 *v324;
    struct class_1463cddf0 *v331;
    struct s_1412b2e90_0 *v332;
    struct s_141ef2910_160 *v334;
    struct s_141ef2910_162 *v335;
    struct s_141ef2910_163 *v342;
    struct s_141ef2910_165 *v343;
    struct class_1463cddf0 *v349;
    struct s_141ef2910_166 *v351;
    struct s_141ef2910_168 *v352;
    struct s_141ef2910_169 *v358;
    struct s_141ef2910_171 *v359;
    struct s_141ef2910_172 *v365;
    struct s_141ef2910_174 *v366;
    struct s_141ef2910_175 *v372;
    struct s_141ef2910_177 *v373;
    struct s_141ef2910_178 *v380;
    struct s_141ef2910_180 *v381;
    struct s_141ef2910_181 *v387;
    struct s_141ef2910_183 *v388;
    struct s_141ef2910_184 *v394;
    struct s_141ef2910_186 *v395;
    struct s_141ef2910_187 *v401;
    struct s_141ef2910_189 *v402;
    struct s_141ef2910_190 *v409;
    struct s_141ef2910_192 *v410;
    struct s_141ef2910_193 *v416;
    struct s_141ef2910_195 *v417;
    struct s_141ef2910_196 *v423;
    struct s_141ef2910_198 *v424;
    struct s_141ef2910_199 *v430;
    struct s_141ef2910_201 *v431;
    struct s_141ef2910_202 *v438;
    struct s_141ef2910_204 *v439;
    struct s_141ef2910_205 *v445;
    struct s_141ef2910_207 *v446;
    struct s_141ef2910_208 *v452;
    struct s_141ef2910_210 *v453;
    struct s_141ef2910_211 *v459;
    struct s_141ef2910_213 *v460;
    struct s_141ef2910_214 *v466;
    struct s_141ef2910_216 *v467;
    struct s_141ef2910_218 *v474, *v476;
    struct s_141ef2910_219 *v478;
    struct s_141ef2910_221 *v479;
    struct s_141ef2910_223 *v486, *v488;
    struct s_141c86590_16 *v489;
    struct s_141ef2910_224 *v492;
    struct s_141ef2910_226 *v493;
    struct s_141ef2910_228 *v500, *v502;
    struct class_1463cddf0 *v503;
    struct s_141ef2910_229 *v505;
    struct s_141ef2910_231 *v506;
    struct s_141ef2910_233 *v513, *v515;
    struct s_141ef2910_234 *v517;
    struct s_141ef2910_236 *v518;
    struct s_141ef2910_238 *v525, *v527;
    struct s_141c86590_16 *v528;
    struct s_141ef2910_239 *v531;
    struct s_141ef2910_241 *v532;
    struct s_141ef2910_243 *v541, *v543;
    struct s_141ef2910_244 *v545;
    struct s_141ef2910_246 *v546;
    struct s_141ef2910_248 *v555, *v557;
    struct s_141ef2910_249 *v559;
    struct s_141ef2910_251 *v560;
    struct s_141ef2910_252 *v567;
    struct s_141ef2910_254 *v568;
    struct s_141ef2910_255 *v575;
    struct s_141ef2910_257 *v576;
    struct s_141ef2910_258 *v583;
    struct s_141ef2910_260 *v584;
    struct s_141ef2910_261 *v590;
    struct s_141ef2910_263 *v591;
    struct s_141ef2910_264 *v597;
    struct s_141ef2910_266 *v598;
    struct s_141ef2910_267 *v604;
    struct s_141ef2910_269 *v605;
    struct s_141ef2910_270 *v611;
    struct s_141ef2910_272 *v612;
    struct s_141ef2910_273 *v618;
    struct s_141ef2910_275 *v619;
    struct s_141ef2910_276 *v625;
    struct s_141ef2910_278 *v626;
    struct s_141ef2910_279 *v632;
    struct s_141ef2910_281 *v633;
    struct s_141ef2910_282 *v639;
    struct s_141ef2910_284 *v640;
    struct s_141ef2910_285 *v646;
    struct s_141ef2910_287 *v647;
    struct s_141ef2910_288 *v653;
    struct s_141ef2910_290 *v654;
    struct s_141ef2910_291 *v660;
    struct s_141ef2910_293 *v661;
    struct s_141ef2910_294 *v667;
    struct s_141ef2910_296 *v668;
    struct s_141ef2910_297 *v674;
    struct s_141ef2910_299 *v675;
    struct s_141ef2910_300 *v681;
    struct s_141ef2910_302 *v682;
    struct s_141ef2910_304 *v689;
    struct s_141ef2910_306 *v690;
    struct s_141ef2910_307 *v696;
    struct s_141ef2910_308 *v697, *v699;
    struct s_141c86590_16 *v700;
    struct s_141ef2910_309 *v703;
    struct s_141ef2910_311 *v704;
    struct s_141ef2910_312 *v711;
    struct s_141ef2910_314 *v712;
    struct s_141ef2910_316 *v721;
    struct s_141ef2910_317 *v722, *v724;
    struct s_141c86590_16 *v725;
    struct s_141ef2910_318 *v727;
    struct s_141ef2910_320 *v728;
    struct s_141ef2910_321 *v735;
    struct s_141ef2910_323 *v736;
    struct s_141ef2910_324 *v743;
    struct s_141ef2910_326 *v744;
    struct class_1463cddf0 *v750;
    struct s_141c86590_16 *v751;
    struct s_141ef2910_327 *v754;
    struct s_141ef2910_329 *v755;
    struct s_141ef2910_330 *v762;
    struct s_141ef2910_332 *v763;
    struct s_141ef2910_334 *v770;
    struct s_141ef2910_336 *v771;
    struct s_141ef2910_337 *v777;
    struct s_141ef2910_338 *v778, *v780;
    struct class_1463cddf0 *v781;
    struct s_141c86590_16 *v782;
    struct s_141ef2910_339 *v784;
    struct s_141ef2910_341 *v785;
    struct s_141ef2910_342 *v792;
    struct s_141ef2910_344 *v793;
    struct s_141ef2910_345 *v800;
    struct s_141ef2910_347 *v801;
    struct s_141ef2910_348 *v808;
    struct s_141ef2910_350 *v809;
    struct class_1463cddf0 *v815;
    struct s_141ef2910_351 *v816;
    struct s_141ef2910_353 *v817;
    struct s_141c86590_16 *v824;
    struct s_141ef2910_355 *v825;
    struct s_141ef2910_357 *v826;
    struct s_141ef2910_358 *v832;
    struct s_141ef2910_359 *v833, *v835;
    struct s_141ef2910_361 *v836;
    struct s_141ef2910_362 *v837, *v839;
    struct s_141ef2910_363 *v841;
    struct s_141ef2910_365 *v842;
    struct s_141ef2910_366 *v848;
    struct s_141ef2910_368 *v849;
    struct s_141ef2910_369 *v856;
    struct s_141ef2910_370 *v857, *v859;
    struct s_141ef2910_371 *v860;
    struct s_141ef2910_373 *v861;
    struct class_1463cddf0 *v867;
    uint8_t local_6b1[177];
    uint8_t local_600[32];
    uint8_t local_5e0[32];
    uint8_t local_5c0[32];
    uint8_t local_5a0[32];
    uint8_t local_580[32];
    uint8_t local_560[32];
    uint8_t local_540[32];
    uint8_t local_520[32];
    uint8_t local_500[32];
    uint8_t local_4e0[32];
    uint8_t local_4c0[32];
    uint8_t local_4a0[32];
    uint8_t local_480[32];
    uint8_t local_460[32];
    uint8_t local_440[32];
    uint8_t local_420[32];
    uint8_t local_400[32];
    uint8_t local_3e0[32];
    uint8_t local_3c0[32];
    uint8_t local_3a0[32];
    uint8_t local_380[32];
    uint8_t local_360[32];
    uint8_t local_340[32];
    uint8_t local_320[32];
    uint8_t local_300[32];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1401416f0(this);
    this->f0x121_8 = this->f0x121_8 | 0x84;
    sub_140141730(((struct s_140141730_0 *)(this)));
    sub_1458b98a0(253);
    sub_145866390(0);
    *(ptr_u *)local_60 = local_6b1;
    *(ptr_u *)&local_60[8] = (void *)sub_1431666a0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[73] = ((uint64_u)(sub_141c86590(local_60, 0x43037e30, 0)));
    *(ptr_u *)local_80 = local_6b1;
    *(ptr_u *)&local_80[8] = (void *)sub_1431666c0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xefde4569, 0);
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(132, 0, 1);
    this->f0x4a8_64 = (uint64_t)v1;
    *(ptr_u *)&local_6b1[9] = v1;
    *(ptr_u *)local_a0 = local_6b1;
    *(ptr_u *)&local_a0[8] = (void *)sub_1431666d0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[41] = ((uint64_u)(sub_141c86590(local_a0, 0x7b225b2b, 0)));
    v2 = this->f0x3c_32;
    v3 = (void *)this->f0x40_64;
    *(ptr_u *)&local_6b1[33] = this;
    v4 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v2 - 1) << 3)) + 232;
    v5 = ((struct s_1401457e0_40 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        v6 = v5->f0x60_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    v7 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    v8 = (struct s_141ef2910_33 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_1431666e0;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4 = v8;
    *(ptr_u *)local_c0 = local_6b1;
    *(ptr_u *)&local_c0[8] = (void *)sub_1431666f0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v9 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x3e4694aa, 0);
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(88, 0, 1);
    sub_1412ec180(132, 0, 1);
    v10 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(v7->f0x3c_32 - 1) << 3)) + 232;
    v11 = ((struct s_141ef2910_35 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_141ef2910_35 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_143166710;
        v13->f0x58_64 = (uint64_t)sub_140004380;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v10 = v13;
    *(ptr_u *)local_e0 = local_6b1;
    *(ptr_u *)&local_e0[8] = (void *)sub_143166730;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[25] = ((uint64_u)(sub_141c86590(local_e0, 0x408780d, 0)));
    sub_1412ec180(22, 0, 1);
    v14 = v7->f0x3c_32;
    v15 = (void *)v7->f0x40_64;
    *(ptr_u *)&local_6b1[1] = ((char *)((void *)v7)) + 60;
    v16 = v14 - 1;
    v17 = ((struct s_141ef2910_36 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
    v18 = (struct s_141ef2910_38 *)sub_144f2e340(((void *)(*(uint64_u *)(v17->f0x80_64 + 32))), v17->f0x88_32);
    v19 = v18->f0xf08_16;
    v20 = (void *)v18->f0xf00_64;
    if (v19 != v18->f0xf0a_16) {
        v21 = v19;
        v22 = v20;
    } else {
        v22 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + 32);
        if (v19 != 0) {
            memcpy(v22, v20, (uint32_t)v19 << 3);
        }
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        v23 = *(ptr_u *)&local_6b1[1];
        v18->f0xf0a_16 = v19 + 4;
        v18->f0xf00_64 = (uint64_t)v22;
        v21 = v18->f0xf08_16;
        v16 = *(uint32_u *)v23 - 1;
    }
    v18->f0xf08_16 = v21 + 1;
    *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 3)) = v9;
    v17->f0xf6_8 = 1;
    v24 = *(ptr_u *)&local_6b1[1];
    v25 = *(uint64_u *)(v7->f0x40_64 + (v16 << 3)) + 232;
    v26 = ((struct s_141ef2910_40 *)(*(ptr_u *)v25));
    if (v26 != NULL) {
        v27 = v26->f0x60_64;
        if (v27 != 0) {
            ((fn_t)v27)(((uint64_t)v26 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 104);
    }
    v28 = (struct s_141ef2910_40 *)sub_144f97130(104);
    if (v28 != NULL) {
        v28->f0x50_64 = (uint64_t)sub_143166740;
        v28->f0x58_64 = (uint64_t)sub_140004380;
        v28->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v25 = v28;
    *(ptr_u *)local_100 = local_6b1;
    *(ptr_u *)&local_100[8] = (void *)sub_143166750;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v29 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x44f06654, 0);
    sub_1412ec180(36, 0, 0);
    sub_1412ec180(17, 0, 0);
    v30 = ((struct s_141ef2910_41 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v24 - 1) << 3))));
    v30->f0xd8_32 = v30->f0xd8_32 & 0xfffffbff;
    v31 = (struct s_141ef2910_43 *)sub_144f2e340(((void *)(*(uint64_u *)(v30->f0x80_64 + 32))), v30->f0x88_32);
    v32 = v31->f0xf08_16;
    v33 = (void *)v31->f0xf00_64;
    if (v32 != v31->f0xf0a_16) {
        v34 = v32;
        v35 = v33;
    } else {
        v35 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + 32);
        if (v32 != 0) {
            memcpy(v35, v33, (uint32_t)v32 << 3);
        }
        if (v33 != NULL) {
            sub_144d9c130(((uint64_t)(v33)));
        }
        v31->f0xf0a_16 = v32 + 4;
        v31->f0xf00_64 = (uint64_t)v35;
        v34 = v31->f0xf08_16;
        v24 = *(ptr_u *)&local_6b1[1];
    }
    v36 = *(uint64_u *)&local_6b1[9];
    v31->f0xf08_16 = v34 + 1;
    *(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint16_t)v34 << 3)) = v36;
    v30->f0xf6_8 = 1;
    *(ptr_u *)local_120 = local_6b1;
    *(ptr_u *)&local_120[8] = (void *)sub_140c387a0;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[17] = ((uint64_u)(sub_141c86590(local_120, 0xff657407, 0)));
    v37 = ((struct s_141ef2910_44 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v24 - 1) << 3))));
    v38 = (struct s_141ef2910_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v37->f0x80_64 + 32))), v37->f0x88_32);
    v39 = v38->f0xf08_16;
    v40 = (void *)v38->f0xf00_64;
    if (v39 != v38->f0xf0a_16) {
        v41 = v39;
        v42 = v40;
    } else {
        v42 = (void *)sub_144d9c140(8, ((uint64_t)v39 << 3) + 32);
        if (v39 != 0) {
            memcpy(v42, v40, (uint32_t)v39 << 3);
        }
        if (v40 != NULL) {
            sub_144d9c130(((uint64_t)(v40)));
        }
        v38->f0xf0a_16 = v39 + 4;
        v38->f0xf00_64 = (uint64_t)v42;
        v41 = v38->f0xf08_16;
        v24 = *(ptr_u *)&local_6b1[1];
    }
    v38->f0xf08_16 = v41 + 1;
    *(ptr_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v41 << 3)) = v29;
    v37->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v43 = ((struct s_141ef2910_47 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v24 - 1) << 3))));
    v43->f0xd8_32 = v43->f0xd8_32 & 0xfffffbff;
    v44 = (struct s_141ef2910_48 *)v43->f0xe8_64;
    if (v44 != NULL) {
        v45 = v44->f0x60_64;
        if (v45 != 0) {
            ((fn_t)v45)(((uint64_t)v44 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 104);
    }
    v46 = (struct s_141ef2910_48 *)sub_144f97130(104);
    if (v46 != NULL) {
        v46->f0x50_64 = (uint64_t)sub_140604120;
        v46->f0x58_64 = (uint64_t)sub_145955790;
        v46->f0x60_64 = (uint64_t)sub_140004380;
    }
    v43->f0xe8_64 = (uint64_t)v46;
    *(ptr_u *)local_140 = local_6b1;
    *(ptr_u *)&local_140[8] = (void *)sub_140004870;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[57] = ((uint64_u)(sub_141c86590(local_140, 0x98f6ce0a, 0)));
    sub_1412ec180(22, 0, 1);
    v47 = *(uint32_u *)v24 - 1;
    v48 = ((struct s_141ef2910_49 *)(*(ptr_u *)(v7->f0x40_64 + (v47 << 3))));
    v49 = (struct s_141ef2910_51 *)sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32);
    v50 = v49->f0xf08_16;
    v51 = (void *)v49->f0xf00_64;
    if (v50 != v49->f0xf0a_16) {
        v52 = v50;
        v53 = v51;
    } else {
        v53 = (void *)sub_144d9c140(8, ((uint64_t)v50 << 3) + 32);
        if (v50 != 0) {
            memcpy(v53, v51, (uint32_t)v50 << 3);
        }
        if (v51 != NULL) {
            sub_144d9c130(((uint64_t)(v51)));
        }
        v54 = *(ptr_u *)&local_6b1[1];
        v49->f0xf0a_16 = v50 + 4;
        v49->f0xf00_64 = (uint64_t)v53;
        v52 = v49->f0xf08_16;
        v47 = *(uint32_u *)v54 - 1;
    }
    v49->f0xf08_16 = v52 + 1;
    *(ptr_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v52 << 3)) = v29;
    v48->f0xf6_8 = 1;
    v55 = ((struct s_141ef2910_52 *)(*(ptr_u *)(v7->f0x40_64 + (v47 << 3))));
    v56 = (struct s_141ef2910_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v55->f0x80_64 + 32))), v55->f0x88_32);
    v57 = v56->f0xf08_16;
    v58 = (void *)v56->f0xf00_64;
    if (v57 != v56->f0xf0a_16) {
        v59 = v57;
        v60 = v58;
    } else {
        v60 = (void *)sub_144d9c140(8, ((uint64_t)v57 << 3) + 32);
        if (v57 != 0) {
            memcpy(v60, v58, (uint32_t)v57 << 3);
        }
        if (v58 != NULL) {
            sub_144d9c130(((uint64_t)(v58)));
        }
        v61 = *(ptr_u *)&local_6b1[1];
        v56->f0xf0a_16 = v57 + 4;
        v56->f0xf00_64 = (uint64_t)v60;
        v59 = v56->f0xf08_16;
        v47 = *(uint32_u *)v61 - 1;
    }
    v62 = *(uint64_u *)&local_6b1[17];
    v56->f0xf08_16 = v59 + 1;
    v63 = *(ptr_u *)&local_6b1[1];
    *(uint64_u *)(((char *)(v60)) + ((uint64_t)(uint16_t)v59 << 3)) = v62;
    v55->f0xf6_8 = 1;
    v64 = *(uint64_u *)(v7->f0x40_64 + (v47 << 3)) + 232;
    v65 = ((struct s_141ef2910_56 *)(*(ptr_u *)v64));
    if (v65 != NULL) {
        v66 = v65->f0x60_64;
        if (v66 != 0) {
            ((fn_t)v66)(((uint64_t)v65 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 104);
    }
    v67 = (struct s_141ef2910_56 *)sub_144f97130(104);
    if (v67 != NULL) {
        v67->f0x50_64 = (uint64_t)sub_140004810;
        v67->f0x58_64 = (uint64_t)sub_145955790;
        v67->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v64 = v67;
    *(ptr_u *)local_160 = local_6b1;
    *(ptr_u *)&local_160[8] = (void *)sub_143166760;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[9] = ((uint64_u)(sub_141c86590(local_160, 0x4b50779a, 0)));
    sub_1412ec180(22, 0, 1);
    v68 = *(uint32_u *)v63 - 1;
    v69 = ((struct s_141ef2910_57 *)(*(ptr_u *)(v7->f0x40_64 + (v68 << 3))));
    v70 = (struct s_141ef2910_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v69->f0x80_64 + 32))), v69->f0x88_32);
    v71 = v70->f0xf08_16;
    v72 = (void *)v70->f0xf00_64;
    if (v71 != v70->f0xf0a_16) {
        v73 = v71;
        v74 = v72;
    } else {
        v74 = (void *)sub_144d9c140(8, ((uint64_t)v71 << 3) + 32);
        if (v71 != 0) {
            memcpy(v74, v72, (uint32_t)v71 << 3);
        }
        if (v72 != NULL) {
            sub_144d9c130(((uint64_t)(v72)));
        }
        v75 = *(ptr_u *)&local_6b1[1];
        v70->f0xf0a_16 = v71 + 4;
        v70->f0xf00_64 = (uint64_t)v74;
        v73 = v70->f0xf08_16;
        v68 = *(uint32_u *)v75 - 1;
    }
    v70->f0xf08_16 = v73 + 1;
    *(ptr_u *)(((char *)(v74)) + ((uint64_t)(uint16_t)v73 << 3)) = v29;
    v69->f0xf6_8 = 1;
    v76 = ((struct s_141ef2910_60 *)(*(ptr_u *)(v7->f0x40_64 + (v68 << 3))));
    v77 = (struct s_141ef2910_62 *)sub_144f2e340(((void *)(*(uint64_u *)(v76->f0x80_64 + 32))), v76->f0x88_32);
    v78 = v77->f0xf08_16;
    v79 = (void *)v77->f0xf00_64;
    if (v78 != v77->f0xf0a_16) {
        v80 = v78;
        v81 = v79;
    } else {
        v81 = (void *)sub_144d9c140(8, ((uint64_t)v78 << 3) + 32);
        if (v78 != 0) {
            memcpy(v81, v79, (uint32_t)v78 << 3);
        }
        if (v79 != NULL) {
            sub_144d9c130(((uint64_t)(v79)));
        }
        v77->f0xf0a_16 = v78 + 4;
        v77->f0xf00_64 = (uint64_t)v81;
        v80 = v77->f0xf08_16;
    }
    v82 = *(uint64_u *)&local_6b1[17];
    v83 = *(ptr_u *)&local_6b1[1];
    v77->f0xf08_16 = v80 + 1;
    *(uint64_u *)(((char *)(v81)) + ((uint64_t)(uint16_t)v80 << 3)) = v82;
    v76->f0xf6_8 = 1;
    *(ptr_u *)local_180 = local_6b1;
    *(ptr_u *)&local_180[8] = (void *)sub_14161c480;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v84 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0x6dfe989f, 0);
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(132, 0, 1);
    v85 = *(uint32_u *)v83 - 1;
    v86 = ((struct s_141ef2910_63 *)(*(ptr_u *)(v7->f0x40_64 + (v85 << 3))));
    v87 = (struct s_141ef2910_65 *)sub_144f2e340(((void *)(*(uint64_u *)(v86->f0x80_64 + 32))), v86->f0x88_32);
    v88 = v87->f0xf08_16;
    v89 = (void *)v87->f0xf00_64;
    if (v88 != v87->f0xf0a_16) {
        v90 = v88;
        v91 = v89;
    } else {
        v91 = (void *)sub_144d9c140(8, ((uint64_t)v88 << 3) + 32);
        if (v88 != 0) {
            memcpy(v91, v89, (uint32_t)v88 << 3);
        }
        if (v89 != NULL) {
            sub_144d9c130(((uint64_t)(v89)));
        }
        v92 = *(ptr_u *)&local_6b1[1];
        v87->f0xf0a_16 = v88 + 4;
        v87->f0xf00_64 = (uint64_t)v91;
        v90 = v87->f0xf08_16;
        v85 = *(uint32_u *)v92 - 1;
    }
    v93 = *(uint64_u *)&local_6b1[9];
    v87->f0xf08_16 = v90 + 1;
    *(uint64_u *)(((char *)(v91)) + ((uint64_t)(uint16_t)v90 << 3)) = v93;
    v86->f0xf6_8 = 1;
    v94 = ((struct s_141ef2910_66 *)(*(ptr_u *)(v7->f0x40_64 + (v85 << 3))));
    v95 = (struct s_141ef2910_68 *)sub_144f2e340(((void *)(*(uint64_u *)(v94->f0x80_64 + 32))), v94->f0x88_32);
    v96 = v95->f0xf08_16;
    v97 = (void *)v95->f0xf00_64;
    if (v96 != v95->f0xf0a_16) {
        v98 = v96;
        v99 = v97;
    } else {
        v99 = (void *)sub_144d9c140(8, ((uint64_t)v96 << 3) + 32);
        if (v96 != 0) {
            memcpy(v99, v97, (uint32_t)v96 << 3);
        }
        if (v97 != NULL) {
            sub_144d9c130(((uint64_t)(v97)));
        }
        v100 = *(ptr_u *)&local_6b1[1];
        v95->f0xf0a_16 = v96 + 4;
        v95->f0xf00_64 = (uint64_t)v99;
        v98 = v95->f0xf08_16;
        v85 = *(uint32_u *)v100 - 1;
    }
    v101 = *(uint64_u *)&local_6b1[57];
    v95->f0xf08_16 = v98 + 1;
    *(uint64_u *)(((char *)(v99)) + ((uint64_t)(uint16_t)v98 << 3)) = v101;
    v94->f0xf6_8 = 1;
    v102 = ((struct s_141ef2910_69 *)(*(ptr_u *)(v7->f0x40_64 + (v85 << 3))));
    v103 = (struct s_141ef2910_71 *)sub_144f2e340(((void *)(*(uint64_u *)(v102->f0x80_64 + 32))), v102->f0x88_32);
    v104 = v103->f0xf08_16;
    v105 = (void *)v103->f0xf00_64;
    if (v104 != v103->f0xf0a_16) {
        v106 = v104;
        v107 = v105;
    } else {
        v107 = (void *)sub_144d9c140(8, ((uint64_t)v104 << 3) + 32);
        if (v104 != 0) {
            memcpy(v107, v105, (uint32_t)v104 << 3);
        }
        if (v105 != NULL) {
            sub_144d9c130(((uint64_t)(v105)));
        }
        v108 = *(ptr_u *)&local_6b1[1];
        v103->f0xf0a_16 = v104 + 4;
        v103->f0xf00_64 = (uint64_t)v107;
        v106 = v103->f0xf08_16;
        v85 = *(uint32_u *)v108 - 1;
    }
    v109 = *(uint64_u *)&local_6b1[25];
    v103->f0xf08_16 = v106 + 1;
    *(uint64_u *)(((char *)(v107)) + ((uint64_t)(uint16_t)v106 << 3)) = v109;
    v102->f0xf6_8 = 1;
    v110 = *(ptr_u *)&local_6b1[1];
    v111 = *(uint64_u *)(v7->f0x40_64 + (v85 << 3)) + 232;
    v112 = ((struct s_141ef2910_73 *)(*(ptr_u *)v111));
    if (v112 != NULL) {
        v113 = v112->f0x60_64;
        if (v113 != 0) {
            ((fn_t)v113)(((uint64_t)v112 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v112, 104);
    }
    v114 = (struct s_141ef2910_73 *)sub_144f97130(104);
    if (v114 != NULL) {
        v114->f0x50_64 = (uint64_t)sub_1409c9440;
        v114->f0x58_64 = (uint64_t)sub_140004380;
        v114->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v111 = v114;
    *(ptr_u *)local_1a0 = local_6b1;
    *(ptr_u *)&local_1a0[8] = (void *)sub_1413c3cd0;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[17] = ((uint64_u)(sub_141c86590(local_1a0, 0x4c64bd4a, 0)));
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(132, 0, 1);
    v115 = *(uint32_u *)v110 - 1;
    v116 = ((struct s_141ef2910_74 *)(*(ptr_u *)(v7->f0x40_64 + (v115 << 3))));
    v117 = (struct s_141ef2910_76 *)sub_144f2e340(((void *)(*(uint64_u *)(v116->f0x80_64 + 32))), v116->f0x88_32);
    v118 = v117->f0xf08_16;
    v119 = (void *)v117->f0xf00_64;
    if (v118 != v117->f0xf0a_16) {
        v120 = v118;
        v121 = v119;
    } else {
        v121 = (void *)sub_144d9c140(8, ((uint64_t)v118 << 3) + 32);
        if (v118 != 0) {
            memcpy(v121, v119, (uint32_t)v118 << 3);
        }
        if (v119 != NULL) {
            sub_144d9c130(((uint64_t)(v119)));
        }
        v122 = *(ptr_u *)&local_6b1[1];
        v117->f0xf0a_16 = v118 + 4;
        v117->f0xf00_64 = (uint64_t)v121;
        v120 = v117->f0xf08_16;
        v115 = *(uint32_u *)v122 - 1;
    }
    v117->f0xf08_16 = v120 + 1;
    *(ptr_u *)(((char *)(v121)) + ((uint64_t)(uint16_t)v120 << 3)) = v84;
    v116->f0xf6_8 = 1;
    v123 = *(ptr_u *)&local_6b1[1];
    v124 = *(uint64_u *)(v7->f0x40_64 + (v115 << 3)) + 232;
    v125 = ((struct s_141ef2910_78 *)(*(ptr_u *)v124));
    if (v125 != NULL) {
        v126 = v125->f0x60_64;
        if (v126 != 0) {
            ((fn_t)v126)(((uint64_t)v125 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v125, 104);
    }
    v127 = (struct s_141ef2910_78 *)sub_144f97130(104);
    if (v127 != NULL) {
        v127->f0x50_64 = (uint64_t)sub_14053a0b0;
        v127->f0x58_64 = (uint64_t)sub_140004380;
        v127->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v124 = v127;
    *(ptr_u *)local_1c0 = local_6b1;
    *(ptr_u *)&local_1c0[8] = (void *)sub_1407e1060;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[25] = ((uint64_u)(sub_141c86590(local_1c0, 0x5a985aaf, 0)));
    v128 = ((struct s_141ef2910_79 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v123 - 1) << 3))));
    v129 = (struct s_141ef2910_81 *)sub_144f2e340(((void *)(*(uint64_u *)(v128->f0x80_64 + 32))), v128->f0x88_32);
    v130 = v129->f0xf08_16;
    v131 = (void *)v129->f0xf00_64;
    if (v130 != v129->f0xf0a_16) {
        v132 = v130;
        v133 = v131;
    } else {
        v133 = (void *)sub_144d9c140(8, ((uint64_t)v130 << 3) + 32);
        if (v130 != 0) {
            memcpy(v133, v131, (uint32_t)v130 << 3);
        }
        if (v131 != NULL) {
            sub_144d9c130(((uint64_t)(v131)));
        }
        v129->f0xf0a_16 = v130 + 4;
        v129->f0xf00_64 = (uint64_t)v133;
        v132 = v129->f0xf08_16;
        v123 = *(ptr_u *)&local_6b1[1];
    }
    v134 = *(uint64_u *)&local_6b1[9];
    v129->f0xf08_16 = v132 + 1;
    *(uint64_u *)(((char *)(v133)) + ((uint64_t)(uint16_t)v132 << 3)) = v134;
    v128->f0xf6_8 = 1;
    *(ptr_u *)local_1e0 = local_6b1;
    *(ptr_u *)&local_1e0[8] = (void *)sub_1416f8130;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[9] = ((uint64_u)(sub_141c86590(local_1e0, 0xccebd0ac, 0)));
    sub_1412ec180(22, 0, 1);
    sub_1412ec180(88, 0, 1);
    v135 = *(uint32_u *)v123;
    v136 = v135 - 1;
    v137 = ((struct s_141ef2910_82 *)(*(ptr_u *)(v7->f0x40_64 + (v136 << 3))));
    v138 = (struct s_141ef2910_84 *)sub_144f2e340(((void *)(*(uint64_u *)(v137->f0x80_64 + 32))), v137->f0x88_32);
    v139 = v138->f0xf08_16;
    v140 = (void *)v138->f0xf00_64;
    if (v139 != v138->f0xf0a_16) {
        v141 = v139;
        v142 = v140;
        v143 = v135;
    } else {
        v142 = (void *)sub_144d9c140(8, ((uint64_t)v139 << 3) + 32);
        if (v139 != 0) {
            memcpy(v142, v140, (uint32_t)v139 << 3);
        }
        if (v140 != NULL) {
            sub_144d9c130(((uint64_t)(v140)));
        }
        v144 = *(ptr_u *)&local_6b1[1];
        v138->f0xf0a_16 = v139 + 4;
        v138->f0xf00_64 = (uint64_t)v142;
        v145 = *(uint32_u *)v144;
        v141 = v138->f0xf08_16;
        v136 = v145 - 1;
        v143 = v145;
    }
    v146 = *(uint64_u *)&local_6b1[25];
    v138->f0xf08_16 = v141 + 1;
    *(uint64_u *)(((char *)(v142)) + ((uint64_t)(uint16_t)v141 << 3)) = v146;
    v137->f0xf6_8 = 1;
    v147 = ((struct s_141ef2910_85 *)(*(ptr_u *)(v7->f0x40_64 + (v136 << 3))));
    v148 = (struct s_141ef2910_87 *)sub_144f2e340(((void *)(*(uint64_u *)(v147->f0x80_64 + 32))), v147->f0x88_32);
    v149 = v148->f0xf08_16;
    v150 = (void *)v148->f0xf00_64;
    if (v149 != v148->f0xf0a_16) {
        v151 = v149;
        v152 = v150;
    } else {
        v152 = (void *)sub_144d9c140(8, ((uint64_t)v149 << 3) + 32);
        if (v149 != 0) {
            memcpy(v152, v150, (uint32_t)v149 << 3);
        }
        if (v150 != NULL) {
            sub_144d9c130(((uint64_t)(v150)));
        }
        v153 = *(ptr_u *)&local_6b1[1];
        v148->f0xf0a_16 = v149 + 4;
        v148->f0xf00_64 = (uint64_t)v152;
        v154 = *(uint32_u *)v153;
        v151 = v148->f0xf08_16;
        v136 = v154 - 1;
        v143 = v154;
    }
    v155 = *(uint64_u *)&local_6b1[17];
    v148->f0xf08_16 = v151 + 1;
    *(uint64_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v151 << 3)) = v155;
    v147->f0xf6_8 = 1;
    v156 = ((struct s_141ef2910_88 *)(*(ptr_u *)(v7->f0x40_64 + (v136 << 3))));
    v157 = (struct s_141ef2910_90 *)sub_144f2e340(((void *)(*(uint64_u *)(v156->f0x80_64 + 32))), v156->f0x88_32);
    v158 = v157->f0xf08_16;
    v159 = (void *)v157->f0xf00_64;
    if (v158 != v157->f0xf0a_16) {
        v160 = v158;
        v161 = v159;
    } else {
        v161 = (void *)sub_144d9c140(8, ((uint64_t)v158 << 3) + 32);
        if (v158 != 0) {
            memcpy(v161, v159, (uint32_t)v158 << 3);
        }
        if (v159 != NULL) {
            sub_144d9c130(((uint64_t)(v159)));
        }
        v162 = *(ptr_u *)&local_6b1[1];
        v157->f0xf0a_16 = v158 + 4;
        v157->f0xf00_64 = (uint64_t)v161;
        v160 = v157->f0xf08_16;
        v143 = *(uint32_u *)v162;
    }
    v163 = *(uint64_u *)&local_6b1[41];
    v157->f0xf08_16 = v160 + 1;
    *(uint64_u *)(((char *)(v161)) + ((uint64_t)(uint16_t)v160 << 3)) = v163;
    v156->f0xf6_8 = 1;
    v164 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    v164->f0x480_32 = v143;
    v165 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v164)), 0x46113fef);
    *(ptr_u *)local_200 = local_6b1;
    *(ptr_u *)&local_200[8] = (void *)sub_143166770;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[57] = ((uint64_u)(sub_141c86590(local_200, 0x28e7f745, 0)));
    sub_1412ec180(22, 0, 1);
    v166 = v164->f0x3c_32 - 1;
    v167 = ((struct s_141ef2910_91 *)(*(ptr_u *)(v164->f0x40_64 + (v166 << 3))));
    v168 = (struct s_141ef2910_93 *)sub_144f2e340(((void *)(*(uint64_u *)(v167->f0x80_64 + 32))), v167->f0x88_32);
    v169 = v168->f0xf08_16;
    v170 = (void *)v168->f0xf00_64;
    if (v169 != v168->f0xf0a_16) {
        v171 = v169;
        v172 = v170;
    } else {
        v172 = (void *)sub_144d9c140(8, ((uint64_t)v169 << 3) + 32);
        if (v169 != 0) {
            memcpy(v172, v170, (uint32_t)v169 << 3);
        }
        if (v170 != NULL) {
            sub_144d9c130(((uint64_t)(v170)));
        }
        v173 = *(ptr_u *)&local_6b1[1];
        v168->f0xf0a_16 = v169 + 4;
        v168->f0xf00_64 = (uint64_t)v172;
        v171 = v168->f0xf08_16;
        v166 = *(uint32_u *)v173 - 1;
    }
    v168->f0xf08_16 = v171 + 1;
    *(ptr_u *)(((char *)(v172)) + ((uint64_t)(uint16_t)v171 << 3)) = v165;
    v167->f0xf6_8 = 1;
    v174 = *(ptr_u *)&local_6b1[1];
    v175 = *(uint64_u *)(v7->f0x40_64 + (v166 << 3)) + 232;
    v176 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v175));
    if (v176 != NULL) {
        v177 = v176->f0x60_64;
        if (v177 != 0) {
            ((fn_t)v177)(((uint64_t)v176 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v176, 104);
    }
    v178 = (struct s_141ef2910_95 *)sub_144f97130(104);
    if (v178 != NULL) {
        v178->f0x50_64 = (uint64_t)sub_143166790;
        v178->f0x58_64 = (uint64_t)sub_145955790;
        v178->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v175 = v178;
    *(ptr_u *)local_220 = local_6b1;
    *(ptr_u *)&local_220[8] = (void *)sub_1431667b0;
    *(ptr_u *)&local_220[16] = (void *)sub_140004380;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[25] = ((uint64_u)(sub_141c86590(local_220, 0x5bf87227, 0)));
    sub_1412ec180(22, 0, 1);
    v179 = *(uint32_u *)v174 - 1;
    v180 = ((struct s_141ef2910_96 *)(*(ptr_u *)(v7->f0x40_64 + (v179 << 3))));
    v181 = (struct s_141ef2910_98 *)sub_144f2e340(((void *)(*(uint64_u *)(v180->f0x80_64 + 32))), v180->f0x88_32);
    v182 = v181->f0xf08_16;
    v183 = (void *)v181->f0xf00_64;
    if (v182 != v181->f0xf0a_16) {
        v184 = v182;
        v185 = v183;
    } else {
        v185 = (void *)sub_144d9c140(8, ((uint64_t)v182 << 3) + 32);
        if (v182 != 0) {
            memcpy(v185, v183, (uint32_t)v182 << 3);
        }
        if (v183 != NULL) {
            sub_144d9c130(((uint64_t)(v183)));
        }
        v186 = *(ptr_u *)&local_6b1[1];
        v181->f0xf0a_16 = v182 + 4;
        v181->f0xf00_64 = (uint64_t)v185;
        v184 = v181->f0xf08_16;
        v179 = *(uint32_u *)v186 - 1;
    }
    v181->f0xf08_16 = v184 + 1;
    *(ptr_u *)(((char *)(v185)) + ((uint64_t)(uint16_t)v184 << 3)) = v165;
    v180->f0xf6_8 = 1;
    v187 = *(ptr_u *)&local_6b1[1];
    v188 = *(uint64_u *)(v7->f0x40_64 + (v179 << 3)) + 232;
    v189 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v188));
    if (v189 != NULL) {
        v190 = v189->f0x60_64;
        if (v190 != 0) {
            ((fn_t)v190)(((uint64_t)v189 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v189, 104);
    }
    v191 = (struct s_141ef2910_100 *)sub_144f97130(104);
    if (v191 != NULL) {
        v191->f0x50_64 = (uint64_t)sub_1431667c0;
        v191->f0x58_64 = (uint64_t)sub_145955790;
        v191->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v188 = v191;
    *(ptr_u *)local_240 = local_6b1;
    *(ptr_u *)&local_240[8] = (void *)sub_140c3de70;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[17] = ((uint64_u)(sub_141c86590(local_240, 0x1acee692, 0)));
    sub_1412ec180(22, 0, 1);
    v192 = *(uint32_u *)v187 - 1;
    v193 = ((struct s_141ef2910_101 *)(*(ptr_u *)(v7->f0x40_64 + (v192 << 3))));
    v194 = (struct s_141ef2910_103 *)sub_144f2e340(((void *)(*(uint64_u *)(v193->f0x80_64 + 32))), v193->f0x88_32);
    v195 = v194->f0xf08_16;
    v196 = (void *)v194->f0xf00_64;
    if (v195 != v194->f0xf0a_16) {
        v197 = v195;
        v198 = v196;
    } else {
        v198 = (void *)sub_144d9c140(8, ((uint64_t)v195 << 3) + 32);
        if (v195 != 0) {
            memcpy(v198, v196, (uint32_t)v195 << 3);
        }
        if (v196 != NULL) {
            sub_144d9c130(((uint64_t)(v196)));
        }
        v199 = *(ptr_u *)&local_6b1[1];
        v194->f0xf0a_16 = v195 + 4;
        v194->f0xf00_64 = (uint64_t)v198;
        v197 = v194->f0xf08_16;
        v192 = *(uint32_u *)v199 - 1;
    }
    v194->f0xf08_16 = v197 + 1;
    *(ptr_u *)(((char *)(v198)) + ((uint64_t)(uint16_t)v197 << 3)) = v165;
    v193->f0xf6_8 = 1;
    v200 = *(ptr_u *)&local_6b1[1];
    v201 = *(uint64_u *)(v7->f0x40_64 + (v192 << 3)) + 232;
    v202 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v201));
    if (v202 != NULL) {
        v203 = v202->f0x60_64;
        if (v203 != 0) {
            ((fn_t)v203)(((uint64_t)v202 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v202, 104);
    }
    v204 = (struct s_141ef2910_105 *)sub_144f97130(104);
    if (v204 != NULL) {
        v204->f0x50_64 = (uint64_t)sub_1431667d0;
        v204->f0x58_64 = (uint64_t)sub_140004380;
        v204->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v201 = v204;
    *(ptr_u *)local_260 = local_6b1;
    *(ptr_u *)&local_260[8] = (void *)sub_140dae390;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[41] = ((uint64_u)(sub_141c86590(local_260, 0xda290ffa, 0)));
    sub_1412ec180(22, 0, 1);
    v205 = *(uint32_u *)v200 - 1;
    v206 = ((struct s_141ef2910_106 *)(*(ptr_u *)(v7->f0x40_64 + (v205 << 3))));
    v207 = (struct s_141ef2910_108 *)sub_144f2e340(((void *)(*(uint64_u *)(v206->f0x80_64 + 32))), v206->f0x88_32);
    v208 = v207->f0xf08_16;
    v209 = (void *)v207->f0xf00_64;
    if (v208 != v207->f0xf0a_16) {
        v210 = v208;
        v211 = v209;
    } else {
        v211 = (void *)sub_144d9c140(8, ((uint64_t)v208 << 3) + 32);
        if (v208 != 0) {
            memcpy(v211, v209, (uint32_t)v208 << 3);
        }
        if (v209 != NULL) {
            sub_144d9c130(((uint64_t)(v209)));
        }
        v212 = *(ptr_u *)&local_6b1[1];
        v207->f0xf0a_16 = v208 + 4;
        v207->f0xf00_64 = (uint64_t)v211;
        v210 = v207->f0xf08_16;
        v205 = *(uint32_u *)v212 - 1;
    }
    v207->f0xf08_16 = v210 + 1;
    *(ptr_u *)(((char *)(v211)) + ((uint64_t)(uint16_t)v210 << 3)) = v165;
    v206->f0xf6_8 = 1;
    v213 = *(uint64_u *)(v7->f0x40_64 + (v205 << 3)) + 232;
    v214 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v213));
    if (v214 != NULL) {
        v215 = v214->f0x60_64;
        if (v215 != 0) {
            ((fn_t)v215)(((uint64_t)v214 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v214, 104);
    }
    v216 = (struct s_141ef2910_110 *)sub_144f97130(104);
    if (v216 != NULL) {
        v216->f0x50_64 = (uint64_t)sub_1431667f0;
        v216->f0x58_64 = (uint64_t)sub_140004380;
        v216->f0x60_64 = (uint64_t)sub_140004380;
    }
    v217 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    v218 = *(uint64_u *)&local_6b1[9];
    *(ptr_u *)v213 = v216;
    v217->f0x490_64 = v218;
    *(ptr_u *)local_280 = local_6b1;
    *(ptr_u *)&local_280[8] = (void *)sub_1406b0d10;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[49] = ((uint64_u)(sub_141c86590(local_280, 0xbe7edfac, 0)));
    sub_1412ec180(22, 0, 1);
    v219 = v217->f0x3c_32 - 1;
    v220 = ((struct s_141ef2910_111 *)(*(ptr_u *)(v217->f0x40_64 + (v219 << 3))));
    v221 = (struct s_141ef2910_113 *)sub_144f2e340(((void *)(*(uint64_u *)(v220->f0x80_64 + 32))), v220->f0x88_32);
    v222 = v221->f0xf08_16;
    v223 = (void *)v221->f0xf00_64;
    if (v222 != v221->f0xf0a_16) {
        v224 = v222;
        v225 = v223;
    } else {
        v225 = (void *)sub_144d9c140(8, ((uint64_t)v222 << 3) + 32);
        if (v222 != 0) {
            memcpy(v225, v223, (uint32_t)v222 << 3);
        }
        if (v223 != NULL) {
            sub_144d9c130(((uint64_t)(v223)));
        }
        v226 = *(ptr_u *)&local_6b1[1];
        v221->f0xf0a_16 = v222 + 4;
        v221->f0xf00_64 = (uint64_t)v225;
        v224 = v221->f0xf08_16;
        v219 = *(uint32_u *)v226 - 1;
    }
    v227 = *(uint64_u *)&local_6b1[9];
    v221->f0xf08_16 = v224 + 1;
    *(uint64_u *)(((char *)(v225)) + ((uint64_t)(uint16_t)v224 << 3)) = v227;
    v220->f0xf6_8 = 1;
    v228 = ((struct s_141ef2910_114 *)(*(ptr_u *)(v7->f0x40_64 + (v219 << 3))));
    v229 = (struct s_141ef2910_116 *)sub_144f2e340(((void *)(*(uint64_u *)(v228->f0x80_64 + 32))), v228->f0x88_32);
    v230 = v229->f0xf08_16;
    v231 = (void *)v229->f0xf00_64;
    if (v230 != v229->f0xf0a_16) {
        v232 = v230;
        v233 = v231;
        v234 = *(ptr_u *)&local_6b1[1];
    } else {
        v233 = (void *)sub_144d9c140(8, ((uint64_t)v230 << 3) + 32);
        v234 = *(ptr_u *)&local_6b1[1];
        if (v230 != 0) {
            memcpy(v233, v231, (uint32_t)v230 << 3);
        }
        if (v231 != NULL) {
            sub_144d9c130(((uint64_t)(v231)));
        }
        v229->f0xf0a_16 = v230 + 4;
        v229->f0xf00_64 = (uint64_t)v233;
        v232 = v229->f0xf08_16;
        v219 = *(uint32_u *)v234 - 1;
    }
    v235 = *(uint64_u *)&local_6b1[25];
    v229->f0xf08_16 = v232 + 1;
    *(uint64_u *)(((char *)(v233)) + ((uint64_t)(uint16_t)v232 << 3)) = v235;
    v228->f0xf6_8 = 1;
    v236 = *(uint64_u *)(v7->f0x40_64 + (v219 << 3)) + 232;
    v237 = ((struct s_141ecb340_72 *)(*(ptr_u *)v236));
    if (v237 != NULL) {
        v238 = v237->f0x60_64;
        if (v238 != 0) {
            ((fn_t)v238)(((uint64_t)v237 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v237, 104);
    }
    v239 = (struct s_141ef2910_118 *)sub_144f97130(104);
    if (v239 != NULL) {
        v239->f0x50_64 = (uint64_t)sub_143166800;
        v239->f0x58_64 = (uint64_t)sub_145955790;
        v239->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v236 = v239;
    *(ptr_u *)local_2a0 = local_6b1;
    *(ptr_u *)&local_2a0[8] = (void *)sub_143166810;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[169] = ((uint64_u)(sub_141c86590(local_2a0, 0x8b060930, 0)));
    v240 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3)) + 232;
    v241 = ((struct s_141ef2910_120 *)(*(ptr_u *)v240));
    if (v241 != NULL) {
        v242 = v241->f0x60_64;
        if (v242 != 0) {
            ((fn_t)v242)(((uint64_t)v241 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v241, 104);
    }
    v243 = (struct s_141ef2910_120 *)sub_144f97130(104);
    if (v243 != NULL) {
        v243->f0x50_64 = (uint64_t)sub_143166870;
        v243->f0x58_64 = (uint64_t)sub_140004380;
        v243->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v240 = v243;
    v244 = ((struct s_141ef2910_121 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3))));
    v245 = (struct s_141ef2910_123 *)sub_144f2e340(((void *)(*(uint64_u *)(v244->f0x80_64 + 32))), v244->f0x88_32);
    v246 = v245->f0xf08_16;
    v247 = (void *)v245->f0xf00_64;
    if (v246 != v245->f0xf0a_16) {
        v248 = v246;
        v249 = v247;
    } else {
        v249 = (void *)sub_144d9c140(8, ((uint64_t)v246 << 3) + 32);
        if (v246 != 0) {
            memcpy(v249, v247, (uint32_t)v246 << 3);
        }
        if (v247 != NULL) {
            sub_144d9c130(((uint64_t)(v247)));
        }
        v245->f0xf0a_16 = v246 + 4;
        v245->f0xf00_64 = (uint64_t)v249;
        v248 = v245->f0xf08_16;
    }
    v250 = *(uint64_u *)&local_6b1[9];
    v245->f0xf08_16 = v248 + 1;
    *(uint64_u *)(((char *)(v249)) + ((uint64_t)(uint16_t)v248 << 3)) = v250;
    v244->f0xf6_8 = 1;
    *(ptr_u *)local_2c0 = local_6b1;
    *(ptr_u *)&local_2c0[8] = (void *)sub_143166880;
    *(ptr_u *)&local_2c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[161] = ((uint64_u)(sub_141c86590(local_2c0, 0xe1b01bac, 0)));
    v251 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3)) + 232;
    v252 = ((struct s_141ecb340_72 *)(*(ptr_u *)v251));
    if (v252 != NULL) {
        v253 = v252->f0x60_64;
        if (v253 != 0) {
            ((fn_t)v253)(((uint64_t)v252 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v252, 104);
    }
    v254 = (struct s_141ef2910_125 *)sub_144f97130(104);
    if (v254 != NULL) {
        v254->f0x50_64 = (uint64_t)sub_1431668e0;
        v254->f0x58_64 = (uint64_t)sub_140004380;
        v254->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v251 = v254;
    v255 = ((struct s_141ef2910_126 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3))));
    v256 = (struct s_141ef2910_128 *)sub_144f2e340(((void *)(*(uint64_u *)(v255->f0x80_64 + 32))), v255->f0x88_32);
    v257 = v256->f0xf08_16;
    v258 = (void *)v256->f0xf00_64;
    if (v257 != v256->f0xf0a_16) {
        v259 = v257;
        v260 = v258;
    } else {
        v260 = (void *)sub_144d9c140(8, ((uint64_t)v257 << 3) + 32);
        if (v257 != 0) {
            memcpy(v260, v258, (uint32_t)v257 << 3);
        }
        if (v258 != NULL) {
            sub_144d9c130(((uint64_t)(v258)));
        }
        v256->f0xf0a_16 = v257 + 4;
        v256->f0xf00_64 = (uint64_t)v260;
        v259 = v256->f0xf08_16;
    }
    v261 = *(uint64_u *)&local_6b1[9];
    v256->f0xf08_16 = v259 + 1;
    *(uint64_u *)(((char *)(v260)) + ((uint64_t)(uint16_t)v259 << 3)) = v261;
    v255->f0xf6_8 = 1;
    *(ptr_u *)local_2e0 = local_6b1;
    *(ptr_u *)&local_2e0[8] = (void *)sub_1431668f0;
    *(ptr_u *)&local_2e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[153] = ((uint64_u)(sub_141c86590(local_2e0, 0x6fc73863, 0)));
    v262 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3)) + 232;
    v263 = ((struct s_141ecb340_72 *)(*(ptr_u *)v262));
    if (v263 != NULL) {
        v264 = v263->f0x60_64;
        if (v264 != 0) {
            ((fn_t)v264)(((uint64_t)v263 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v263, 104);
    }
    v265 = (struct s_141ef2910_130 *)sub_144f97130(104);
    if (v265 != NULL) {
        v265->f0x50_64 = (uint64_t)sub_143166950;
        v265->f0x58_64 = (uint64_t)sub_140004380;
        v265->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v262 = v265;
    v266 = ((struct s_141ef2910_131 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3))));
    v267 = (struct s_141ef2910_133 *)sub_144f2e340(((void *)(*(uint64_u *)(v266->f0x80_64 + 32))), v266->f0x88_32);
    v268 = v267->f0xf08_16;
    v269 = (void *)v267->f0xf00_64;
    if (v268 != v267->f0xf0a_16) {
        v270 = v268;
        v271 = v269;
    } else {
        v271 = (void *)sub_144d9c140(8, ((uint64_t)v268 << 3) + 32);
        if (v268 != 0) {
            memcpy(v271, v269, (uint32_t)v268 << 3);
        }
        if (v269 != NULL) {
            sub_144d9c130(((uint64_t)(v269)));
        }
        v267->f0xf0a_16 = v268 + 4;
        v267->f0xf00_64 = (uint64_t)v271;
        v270 = v267->f0xf08_16;
    }
    v272 = *(uint64_u *)&local_6b1[9];
    v267->f0xf08_16 = v270 + 1;
    *(uint64_u *)(((char *)(v271)) + ((uint64_t)(uint16_t)v270 << 3)) = v272;
    v266->f0xf6_8 = 1;
    *(ptr_u *)local_300 = local_6b1;
    *(ptr_u *)&local_300[8] = (void *)sub_143166960;
    *(ptr_u *)&local_300[16] = (void *)sub_145955790;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[145] = ((uint64_u)(sub_141c86590(local_300, 0x917079a0, 0)));
    v273 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3)) + 232;
    v274 = ((struct s_141ecb340_72 *)(*(ptr_u *)v273));
    if (v274 != NULL) {
        v275 = v274->f0x60_64;
        if (v275 != 0) {
            ((fn_t)v275)(((uint64_t)v274 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v274, 104);
    }
    v276 = (struct s_141ef2910_135 *)sub_144f97130(104);
    if (v276 != NULL) {
        v276->f0x50_64 = (uint64_t)sub_1431669c0;
        v276->f0x58_64 = (uint64_t)sub_140004380;
        v276->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v273 = v276;
    v277 = ((struct s_141ef2910_136 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3))));
    v278 = (struct s_141ef2910_138 *)sub_144f2e340(((void *)(*(uint64_u *)(v277->f0x80_64 + 32))), v277->f0x88_32);
    v279 = v278->f0xf08_16;
    v280 = (void *)v278->f0xf00_64;
    if (v279 != v278->f0xf0a_16) {
        v281 = v279;
        v282 = v280;
    } else {
        v282 = (void *)sub_144d9c140(8, ((uint64_t)v279 << 3) + 32);
        if (v279 != 0) {
            memcpy(v282, v280, (uint32_t)v279 << 3);
        }
        if (v280 != NULL) {
            sub_144d9c130(((uint64_t)(v280)));
        }
        v278->f0xf0a_16 = v279 + 4;
        v278->f0xf00_64 = (uint64_t)v282;
        v281 = v278->f0xf08_16;
    }
    v283 = *(uint64_u *)&local_6b1[9];
    v278->f0xf08_16 = v281 + 1;
    *(uint64_u *)(((char *)(v282)) + ((uint64_t)(uint16_t)v281 << 3)) = v283;
    v277->f0xf6_8 = 1;
    *(ptr_u *)local_320 = local_6b1;
    *(ptr_u *)&local_320[8] = (void *)sub_1431669d0;
    *(ptr_u *)&local_320[16] = (void *)sub_145955790;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[137] = ((uint64_u)(sub_141c86590(local_320, 0x52df4757, 0)));
    v284 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3)) + 232;
    v285 = ((struct s_141ecb340_72 *)(*(ptr_u *)v284));
    if (v285 != NULL) {
        v286 = v285->f0x60_64;
        if (v286 != 0) {
            ((fn_t)v286)(((uint64_t)v285 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v285, 104);
    }
    v287 = (struct s_141ef2910_140 *)sub_144f97130(104);
    if (v287 != NULL) {
        v287->f0x50_64 = (uint64_t)sub_143166a30;
        v287->f0x58_64 = (uint64_t)sub_140004380;
        v287->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v284 = v287;
    v288 = ((struct s_141ef2910_141 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3))));
    v289 = (struct s_141ef2910_143 *)sub_144f2e340(((void *)(*(uint64_u *)(v288->f0x80_64 + 32))), v288->f0x88_32);
    v290 = v289->f0xf08_16;
    v291 = (void *)v289->f0xf00_64;
    if (v290 != v289->f0xf0a_16) {
        v292 = v290;
        v293 = v291;
    } else {
        v293 = (void *)sub_144d9c140(8, ((uint64_t)v290 << 3) + 32);
        if (v290 != 0) {
            memcpy(v293, v291, (uint32_t)v290 << 3);
        }
        if (v291 != NULL) {
            sub_144d9c130(((uint64_t)(v291)));
        }
        v289->f0xf0a_16 = v290 + 4;
        v289->f0xf00_64 = (uint64_t)v293;
        v292 = v289->f0xf08_16;
    }
    v294 = *(uint64_u *)&local_6b1[9];
    v289->f0xf08_16 = v292 + 1;
    *(uint64_u *)(((char *)(v293)) + ((uint64_t)(uint16_t)v292 << 3)) = v294;
    v288->f0xf6_8 = 1;
    *(ptr_u *)local_340 = local_6b1;
    *(ptr_u *)&local_340[8] = (void *)sub_1409764f0;
    *(ptr_u *)&local_340[16] = (void *)sub_145955790;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[65] = ((uint64_u)(sub_141c86590(local_340, 0xab1a7869, 0)));
    v295 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3)) + 232;
    v296 = ((struct s_141ecb340_72 *)(*(ptr_u *)v295));
    if (v296 != NULL) {
        v297 = v296->f0x60_64;
        if (v297 != 0) {
            ((fn_t)v297)(((uint64_t)v296 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v296, 104);
    }
    v298 = (struct s_141ef2910_145 *)sub_144f97130(104);
    if (v298 != NULL) {
        v298->f0x50_64 = (uint64_t)sub_143166a40;
        v298->f0x58_64 = (uint64_t)sub_140004380;
        v298->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v295 = v298;
    v299 = ((struct s_141ef2910_146 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3))));
    v300 = (struct s_141ef2910_148 *)sub_144f2e340(((void *)(*(uint64_u *)(v299->f0x80_64 + 32))), v299->f0x88_32);
    v301 = v300->f0xf08_16;
    v302 = (void *)v300->f0xf00_64;
    if (v301 != v300->f0xf0a_16) {
        v303 = v301;
        v304 = v302;
    } else {
        v304 = (void *)sub_144d9c140(8, ((uint64_t)v301 << 3) + 32);
        if (v301 != 0) {
            memcpy(v304, v302, (uint32_t)v301 << 3);
        }
        if (v302 != NULL) {
            sub_144d9c130(((uint64_t)(v302)));
        }
        v300->f0xf0a_16 = v301 + 4;
        v300->f0xf00_64 = (uint64_t)v304;
        v303 = v300->f0xf08_16;
    }
    v305 = *(uint64_u *)&local_6b1[9];
    v300->f0xf08_16 = v303 + 1;
    *(uint64_u *)(((char *)(v304)) + ((uint64_t)(uint16_t)v303 << 3)) = v305;
    v299->f0xf6_8 = 1;
    *(ptr_u *)local_360 = local_6b1;
    *(ptr_u *)&local_360[8] = (void *)sub_143166a50;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[121] = ((uint64_u)(sub_141c86590(local_360, 0x825351f0, 0)));
    v306 = ((struct s_141ef2910_149 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v234 - 1) << 3))));
    v307 = (struct s_141ef2910_151 *)sub_144f2e340(((void *)(*(uint64_u *)(v306->f0x80_64 + 32))), v306->f0x88_32);
    v308 = v307->f0xf08_16;
    v309 = (void *)v307->f0xf00_64;
    if (v308 != v307->f0xf0a_16) {
        v310 = v308;
        v311 = v309;
    } else {
        v311 = (void *)sub_144d9c140(8, ((uint64_t)v308 << 3) + 32);
        if (v308 != 0) {
            memcpy(v311, v309, (uint32_t)v308 << 3);
        }
        if (v309 != NULL) {
            sub_144d9c130(((uint64_t)(v309)));
        }
        v307->f0xf0a_16 = v308 + 4;
        v307->f0xf00_64 = (uint64_t)v311;
        v310 = v307->f0xf08_16;
    }
    v312 = *(uint64_u *)&local_6b1[9];
    v307->f0xf08_16 = v310 + 1;
    *(uint64_u *)(((char *)(v311)) + ((uint64_t)(uint16_t)v310 << 3)) = v312;
    v306->f0xf6_8 = 1;
    sub_143166ae0(((struct s_14179e3c0_0 *)(sub_145d2ee20(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(132);
    sub_1412ec180(132, 0, 0);
    v313 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    *(ptr_u *)(*(uint64_u *)(v313->f0x2b0_64 + ((uint64_t)(v313->f0x2ac_32 - 1) << 3)) + 344) = (void *)&g_14ab5d010;
    v314 = v313->f0x3c_32 - 1;
    v315 = ((struct s_141ef2910_153 *)(*(ptr_u *)(v313->f0x40_64 + (v314 << 3))));
    v316 = (struct s_141ef2910_155 *)sub_144f2e340(((void *)(*(uint64_u *)(v315->f0x80_64 + 32))), v315->f0x88_32);
    v317 = v316->f0xf08_16;
    v318 = (void *)v316->f0xf00_64;
    if (v317 != v316->f0xf0a_16) {
        v319 = v317;
        v320 = v318;
    } else {
        v320 = (void *)sub_144d9c140(8, ((uint64_t)v317 << 3) + 32);
        if (v317 != 0) {
            memcpy(v320, v318, (uint32_t)v317 << 3);
        }
        if (v318 != NULL) {
            sub_144d9c130(((uint64_t)(v318)));
        }
        v321 = *(ptr_u *)&local_6b1[1];
        v316->f0xf0a_16 = v317 + 4;
        v316->f0xf00_64 = (uint64_t)v320;
        v319 = v316->f0xf08_16;
        v314 = *(uint32_u *)v321 - 1;
    }
    v322 = *(uint64_u *)&local_6b1[9];
    v316->f0xf08_16 = v319 + 1;
    *(uint64_u *)(((char *)(v320)) + ((uint64_t)(uint16_t)v319 << 3)) = v322;
    v315->f0xf6_8 = 1;
    v323 = ((struct s_141ef2910_156 *)(*(ptr_u *)(v7->f0x40_64 + (v314 << 3))));
    v324 = (struct s_141ef2910_158 *)sub_144f2e340(((void *)(*(uint64_u *)(v323->f0x80_64 + 32))), v323->f0x88_32);
    v325 = v324->f0xf08_16;
    v326 = (void *)v324->f0xf00_64;
    if (v325 != v324->f0xf0a_16) {
        v327 = v325;
        v328 = v326;
    } else {
        v328 = (void *)sub_144d9c140(8, ((uint64_t)v325 << 3) + 32);
        if (v325 != 0) {
            memcpy(v328, v326, (uint32_t)v325 << 3);
        }
        if (v326 != NULL) {
            sub_144d9c130(((uint64_t)(v326)));
        }
        v329 = *(ptr_u *)&local_6b1[1];
        v324->f0xf0a_16 = v325 + 4;
        v324->f0xf00_64 = (uint64_t)v328;
        v327 = v324->f0xf08_16;
        v314 = *(uint32_u *)v329 - 1;
    }
    v330 = *(uint64_u *)&local_6b1[49];
    v324->f0xf08_16 = v327 + 1;
    v331 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    *(uint64_u *)(((char *)(v328)) + ((uint64_t)(uint16_t)v327 << 3)) = v330;
    v323->f0xf6_8 = 1;
    v332 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_6b1[113] = *(uint64_u *)(v331->f0x40_64 + (v314 << 3));
    sub_143166af0(((struct s_14179e3c0_0 *)(sub_145bc4da0(v332))));
    sub_141c864b0();
    sub_1412ec470(247);
    sub_1412ec180(247, 0, 0);
    *(ptr_u *)(*(uint64_u *)(v331->f0x2b0_64 + ((uint64_t)(v331->f0x2ac_32 - 1) << 3)) + 344) = (void *)&g_14ab5d010;
    v333 = v331->f0x3c_32 - 1;
    v334 = ((struct s_141ef2910_160 *)(*(ptr_u *)(v331->f0x40_64 + (v333 << 3))));
    v335 = (struct s_141ef2910_162 *)sub_144f2e340(((void *)(*(uint64_u *)(v334->f0x80_64 + 32))), v334->f0x88_32);
    v336 = v335->f0xf08_16;
    v337 = (void *)v335->f0xf00_64;
    if (v336 != v335->f0xf0a_16) {
        v338 = v336;
        v339 = v337;
        v340 = *(ptr_u *)&local_6b1[1];
    } else {
        v339 = (void *)sub_144d9c140(8, ((uint64_t)v336 << 3) + 32);
        v340 = *(ptr_u *)&local_6b1[1];
        if (v336 != 0) {
            memcpy(v339, v337, (uint32_t)v336 << 3);
        }
        if (v337 != NULL) {
            sub_144d9c130(((uint64_t)(v337)));
        }
        v335->f0xf0a_16 = v336 + 4;
        v335->f0xf00_64 = (uint64_t)v339;
        v338 = v335->f0xf08_16;
        v333 = *(uint32_u *)v340 - 1;
    }
    v341 = *(uint64_u *)&local_6b1[9];
    v335->f0xf08_16 = v338 + 1;
    *(uint64_u *)(((char *)(v339)) + ((uint64_t)(uint16_t)v338 << 3)) = v341;
    v334->f0xf6_8 = 1;
    v342 = ((struct s_141ef2910_163 *)(*(ptr_u *)(v7->f0x40_64 + (v333 << 3))));
    v343 = (struct s_141ef2910_165 *)sub_144f2e340(((void *)(*(uint64_u *)(v342->f0x80_64 + 32))), v342->f0x88_32);
    v344 = v343->f0xf08_16;
    v345 = (void *)v343->f0xf00_64;
    if (v344 != v343->f0xf0a_16) {
        v346 = v344;
        v347 = v345;
    } else {
        v347 = (void *)sub_144d9c140(8, ((uint64_t)v344 << 3) + 32);
        if (v344 != 0) {
            memcpy(v347, v345, (uint32_t)v344 << 3);
        }
        if (v345 != NULL) {
            sub_144d9c130(((uint64_t)(v345)));
        }
        v343->f0xf0a_16 = v344 + 4;
        v343->f0xf00_64 = (uint64_t)v347;
        v346 = v343->f0xf08_16;
    }
    v348 = *(uint64_u *)&local_6b1[49];
    v343->f0xf08_16 = v346 + 1;
    v349 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    *(uint64_u *)(((char *)(v347)) + ((uint64_t)(uint16_t)v346 << 3)) = v348;
    v342->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v349->f0x2b0_64 + ((uint64_t)(v349->f0x2ac_32 - 1) << 3)))), 1);
    *(ptr_u *)local_380 = local_6b1;
    *(ptr_u *)&local_380[8] = (void *)sub_143166b00;
    *(ptr_u *)&local_380[16] = (void *)sub_140004380;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[49] = ((uint64_u)(sub_141c86590(local_380, 0x30a10291, 0)));
    sub_1412ec180(132, 0, 1);
    sub_1412ec180(22, 0, 1);
    v350 = v349->f0x3c_32 - 1;
    v351 = ((struct s_141ef2910_166 *)(*(ptr_u *)(v349->f0x40_64 + (v350 << 3))));
    v352 = (struct s_141ef2910_168 *)sub_144f2e340(((void *)(*(uint64_u *)(v351->f0x80_64 + 32))), v351->f0x88_32);
    v353 = v352->f0xf08_16;
    v354 = (void *)v352->f0xf00_64;
    if (v353 != v352->f0xf0a_16) {
        v355 = v353;
        v356 = v354;
    } else {
        v356 = (void *)sub_144d9c140(8, ((uint64_t)v353 << 3) + 32);
        if (v353 != 0) {
            memcpy(v356, v354, (uint32_t)v353 << 3);
        }
        if (v354 != NULL) {
            sub_144d9c130(((uint64_t)(v354)));
        }
        v352->f0xf0a_16 = v353 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v352->f0xf00_64 = (uint64_t)v356;
        v355 = v352->f0xf08_16;
        v350 = *(uint32_u *)v340 - 1;
    }
    v357 = *(uint64_u *)&local_6b1[9];
    v352->f0xf08_16 = v355 + 1;
    *(uint64_u *)(((char *)(v356)) + ((uint64_t)(uint16_t)v355 << 3)) = v357;
    v351->f0xf6_8 = 1;
    v358 = ((struct s_141ef2910_169 *)(*(ptr_u *)(v7->f0x40_64 + (v350 << 3))));
    v359 = (struct s_141ef2910_171 *)sub_144f2e340(((void *)(*(uint64_u *)(v358->f0x80_64 + 32))), v358->f0x88_32);
    v360 = v359->f0xf08_16;
    v361 = (void *)v359->f0xf00_64;
    if (v360 != v359->f0xf0a_16) {
        v362 = v360;
        v363 = v361;
    } else {
        v363 = (void *)sub_144d9c140(8, ((uint64_t)v360 << 3) + 32);
        if (v360 != 0) {
            memcpy(v363, v361, (uint32_t)v360 << 3);
        }
        if (v361 != NULL) {
            sub_144d9c130(((uint64_t)(v361)));
        }
        v359->f0xf0a_16 = v360 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v359->f0xf00_64 = (uint64_t)v363;
        v362 = v359->f0xf08_16;
        v350 = *(uint32_u *)v340 - 1;
    }
    v364 = *(uint64_u *)&local_6b1[17];
    v359->f0xf08_16 = v362 + 1;
    *(uint64_u *)(((char *)(v363)) + ((uint64_t)(uint16_t)v362 << 3)) = v364;
    v358->f0xf6_8 = 1;
    v365 = ((struct s_141ef2910_172 *)(*(ptr_u *)(v7->f0x40_64 + (v350 << 3))));
    v366 = (struct s_141ef2910_174 *)sub_144f2e340(((void *)(*(uint64_u *)(v365->f0x80_64 + 32))), v365->f0x88_32);
    v367 = v366->f0xf08_16;
    v368 = (void *)v366->f0xf00_64;
    if (v367 != v366->f0xf0a_16) {
        v369 = v367;
        v370 = v368;
    } else {
        v370 = (void *)sub_144d9c140(8, ((uint64_t)v367 << 3) + 32);
        if (v367 != 0) {
            memcpy(v370, v368, (uint32_t)v367 << 3);
        }
        if (v368 != NULL) {
            sub_144d9c130(((uint64_t)(v368)));
        }
        v366->f0xf0a_16 = v367 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v366->f0xf00_64 = (uint64_t)v370;
        v369 = v366->f0xf08_16;
        v350 = *(uint32_u *)v340 - 1;
    }
    v371 = *(uint64_u *)&local_6b1[41];
    v366->f0xf08_16 = v369 + 1;
    *(uint64_u *)(((char *)(v370)) + ((uint64_t)(uint16_t)v369 << 3)) = v371;
    v365->f0xf6_8 = 1;
    v372 = ((struct s_141ef2910_175 *)(*(ptr_u *)(v7->f0x40_64 + (v350 << 3))));
    v373 = (struct s_141ef2910_177 *)sub_144f2e340(((void *)(*(uint64_u *)(v372->f0x80_64 + 32))), v372->f0x88_32);
    v374 = v373->f0xf08_16;
    v375 = (void *)v373->f0xf00_64;
    if (v374 != v373->f0xf0a_16) {
        v376 = v374;
        v377 = v375;
    } else {
        v377 = (void *)sub_144d9c140(8, ((uint64_t)v374 << 3) + 32);
        if (v374 != 0) {
            memcpy(v377, v375, (uint32_t)v374 << 3);
        }
        if (v375 != NULL) {
            sub_144d9c130(((uint64_t)(v375)));
        }
        v373->f0xf0a_16 = v374 + 4;
        v373->f0xf00_64 = (uint64_t)v377;
        v376 = v373->f0xf08_16;
        v340 = *(ptr_u *)&local_6b1[1];
    }
    v378 = *(uint64_u *)&local_6b1[25];
    v373->f0xf08_16 = v376 + 1;
    *(uint64_u *)(((char *)(v377)) + ((uint64_t)(uint16_t)v376 << 3)) = v378;
    v372->f0xf6_8 = 1;
    *(ptr_u *)local_3a0 = local_6b1;
    *(ptr_u *)&local_3a0[8] = (void *)sub_143166b20;
    *(ptr_u *)&local_3a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[129] = ((uint64_u)(sub_141c86590(local_3a0, 0x2a88be93, 0)));
    sub_1412ec180(132, 0, 1);
    sub_1412ec180(22, 0, 1);
    v379 = *(uint32_u *)v340 - 1;
    v380 = ((struct s_141ef2910_178 *)(*(ptr_u *)(v7->f0x40_64 + (v379 << 3))));
    v381 = (struct s_141ef2910_180 *)sub_144f2e340(((void *)(*(uint64_u *)(v380->f0x80_64 + 32))), v380->f0x88_32);
    v382 = v381->f0xf08_16;
    v383 = (void *)v381->f0xf00_64;
    if (v382 != v381->f0xf0a_16) {
        v384 = v382;
        v385 = v383;
    } else {
        v385 = (void *)sub_144d9c140(8, ((uint64_t)v382 << 3) + 32);
        if (v382 != 0) {
            memcpy(v385, v383, (uint32_t)v382 << 3);
        }
        if (v383 != NULL) {
            sub_144d9c130(((uint64_t)(v383)));
        }
        v381->f0xf0a_16 = v382 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v381->f0xf00_64 = (uint64_t)v385;
        v384 = v381->f0xf08_16;
        v379 = *(uint32_u *)v340 - 1;
    }
    v386 = *(uint64_u *)&local_6b1[9];
    v381->f0xf08_16 = v384 + 1;
    *(uint64_u *)(((char *)(v385)) + ((uint64_t)(uint16_t)v384 << 3)) = v386;
    v380->f0xf6_8 = 1;
    v387 = ((struct s_141ef2910_181 *)(*(ptr_u *)(v7->f0x40_64 + (v379 << 3))));
    v388 = (struct s_141ef2910_183 *)sub_144f2e340(((void *)(*(uint64_u *)(v387->f0x80_64 + 32))), v387->f0x88_32);
    v389 = v388->f0xf08_16;
    v390 = (void *)v388->f0xf00_64;
    if (v389 != v388->f0xf0a_16) {
        v391 = v389;
        v392 = v390;
    } else {
        v392 = (void *)sub_144d9c140(8, ((uint64_t)v389 << 3) + 32);
        if (v389 != 0) {
            memcpy(v392, v390, (uint32_t)v389 << 3);
        }
        if (v390 != NULL) {
            sub_144d9c130(((uint64_t)(v390)));
        }
        v388->f0xf0a_16 = v389 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v388->f0xf00_64 = (uint64_t)v392;
        v391 = v388->f0xf08_16;
        v379 = *(uint32_u *)v340 - 1;
    }
    v393 = *(uint64_u *)&local_6b1[17];
    v388->f0xf08_16 = v391 + 1;
    *(uint64_u *)(((char *)(v392)) + ((uint64_t)(uint16_t)v391 << 3)) = v393;
    v387->f0xf6_8 = 1;
    v394 = ((struct s_141ef2910_184 *)(*(ptr_u *)(v7->f0x40_64 + (v379 << 3))));
    v395 = (struct s_141ef2910_186 *)sub_144f2e340(((void *)(*(uint64_u *)(v394->f0x80_64 + 32))), v394->f0x88_32);
    v396 = v395->f0xf08_16;
    v397 = (void *)v395->f0xf00_64;
    if (v396 != v395->f0xf0a_16) {
        v398 = v396;
        v399 = v397;
    } else {
        v399 = (void *)sub_144d9c140(8, ((uint64_t)v396 << 3) + 32);
        if (v396 != 0) {
            memcpy(v399, v397, (uint32_t)v396 << 3);
        }
        if (v397 != NULL) {
            sub_144d9c130(((uint64_t)(v397)));
        }
        v395->f0xf0a_16 = v396 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v395->f0xf00_64 = (uint64_t)v399;
        v398 = v395->f0xf08_16;
        v379 = *(uint32_u *)v340 - 1;
    }
    v400 = *(uint64_u *)&local_6b1[41];
    v395->f0xf08_16 = v398 + 1;
    *(uint64_u *)(((char *)(v399)) + ((uint64_t)(uint16_t)v398 << 3)) = v400;
    v394->f0xf6_8 = 1;
    v401 = ((struct s_141ef2910_187 *)(*(ptr_u *)(v7->f0x40_64 + (v379 << 3))));
    v402 = (struct s_141ef2910_189 *)sub_144f2e340(((void *)(*(uint64_u *)(v401->f0x80_64 + 32))), v401->f0x88_32);
    v403 = v402->f0xf08_16;
    v404 = (void *)v402->f0xf00_64;
    if (v403 != v402->f0xf0a_16) {
        v405 = v403;
        v406 = v404;
    } else {
        v406 = (void *)sub_144d9c140(8, ((uint64_t)v403 << 3) + 32);
        if (v403 != 0) {
            memcpy(v406, v404, (uint32_t)v403 << 3);
        }
        if (v404 != NULL) {
            sub_144d9c130(((uint64_t)(v404)));
        }
        v402->f0xf0a_16 = v403 + 4;
        v402->f0xf00_64 = (uint64_t)v406;
        v405 = v402->f0xf08_16;
        v340 = *(ptr_u *)&local_6b1[1];
    }
    v407 = *(uint64_u *)&local_6b1[25];
    v402->f0xf08_16 = v405 + 1;
    *(uint64_u *)(((char *)(v406)) + ((uint64_t)(uint16_t)v405 << 3)) = v407;
    v401->f0xf6_8 = 1;
    *(ptr_u *)local_3c0 = local_6b1;
    *(ptr_u *)&local_3c0[8] = (void *)sub_143166b40;
    *(ptr_u *)&local_3c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[105] = ((uint64_u)(sub_141c86590(local_3c0, 0x21d30594, 0)));
    sub_1412ec180(132, 0, 1);
    sub_1412ec180(22, 0, 1);
    v408 = *(uint32_u *)v340 - 1;
    v409 = ((struct s_141ef2910_190 *)(*(ptr_u *)(v7->f0x40_64 + (v408 << 3))));
    v410 = (struct s_141ef2910_192 *)sub_144f2e340(((void *)(*(uint64_u *)(v409->f0x80_64 + 32))), v409->f0x88_32);
    v411 = v410->f0xf08_16;
    v412 = (void *)v410->f0xf00_64;
    if (v411 != v410->f0xf0a_16) {
        v413 = v411;
        v414 = v412;
    } else {
        v414 = (void *)sub_144d9c140(8, ((uint64_t)v411 << 3) + 32);
        if (v411 != 0) {
            memcpy(v414, v412, (uint32_t)v411 << 3);
        }
        if (v412 != NULL) {
            sub_144d9c130(((uint64_t)(v412)));
        }
        v410->f0xf0a_16 = v411 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v410->f0xf00_64 = (uint64_t)v414;
        v413 = v410->f0xf08_16;
        v408 = *(uint32_u *)v340 - 1;
    }
    v415 = *(uint64_u *)&local_6b1[9];
    v410->f0xf08_16 = v413 + 1;
    *(uint64_u *)(((char *)(v414)) + ((uint64_t)(uint16_t)v413 << 3)) = v415;
    v409->f0xf6_8 = 1;
    v416 = ((struct s_141ef2910_193 *)(*(ptr_u *)(v7->f0x40_64 + (v408 << 3))));
    v417 = (struct s_141ef2910_195 *)sub_144f2e340(((void *)(*(uint64_u *)(v416->f0x80_64 + 32))), v416->f0x88_32);
    v418 = v417->f0xf08_16;
    v419 = (void *)v417->f0xf00_64;
    if (v418 != v417->f0xf0a_16) {
        v420 = v418;
        v421 = v419;
    } else {
        v421 = (void *)sub_144d9c140(8, ((uint64_t)v418 << 3) + 32);
        if (v418 != 0) {
            memcpy(v421, v419, (uint32_t)v418 << 3);
        }
        if (v419 != NULL) {
            sub_144d9c130(((uint64_t)(v419)));
        }
        v417->f0xf0a_16 = v418 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v417->f0xf00_64 = (uint64_t)v421;
        v420 = v417->f0xf08_16;
        v408 = *(uint32_u *)v340 - 1;
    }
    v422 = *(uint64_u *)&local_6b1[17];
    v417->f0xf08_16 = v420 + 1;
    *(uint64_u *)(((char *)(v421)) + ((uint64_t)(uint16_t)v420 << 3)) = v422;
    v416->f0xf6_8 = 1;
    v423 = ((struct s_141ef2910_196 *)(*(ptr_u *)(v7->f0x40_64 + (v408 << 3))));
    v424 = (struct s_141ef2910_198 *)sub_144f2e340(((void *)(*(uint64_u *)(v423->f0x80_64 + 32))), v423->f0x88_32);
    v425 = v424->f0xf08_16;
    v426 = (void *)v424->f0xf00_64;
    if (v425 != v424->f0xf0a_16) {
        v427 = v425;
        v428 = v426;
    } else {
        v428 = (void *)sub_144d9c140(8, ((uint64_t)v425 << 3) + 32);
        if (v425 != 0) {
            memcpy(v428, v426, (uint32_t)v425 << 3);
        }
        if (v426 != NULL) {
            sub_144d9c130(((uint64_t)(v426)));
        }
        v424->f0xf0a_16 = v425 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v424->f0xf00_64 = (uint64_t)v428;
        v427 = v424->f0xf08_16;
        v408 = *(uint32_u *)v340 - 1;
    }
    v429 = *(uint64_u *)&local_6b1[41];
    v424->f0xf08_16 = v427 + 1;
    *(uint64_u *)(((char *)(v428)) + ((uint64_t)(uint16_t)v427 << 3)) = v429;
    v423->f0xf6_8 = 1;
    v430 = ((struct s_141ef2910_199 *)(*(ptr_u *)(v7->f0x40_64 + (v408 << 3))));
    v431 = (struct s_141ef2910_201 *)sub_144f2e340(((void *)(*(uint64_u *)(v430->f0x80_64 + 32))), v430->f0x88_32);
    v432 = v431->f0xf08_16;
    v433 = (void *)v431->f0xf00_64;
    if (v432 != v431->f0xf0a_16) {
        v434 = v432;
        v435 = v433;
    } else {
        v435 = (void *)sub_144d9c140(8, ((uint64_t)v432 << 3) + 32);
        if (v432 != 0) {
            memcpy(v435, v433, (uint32_t)v432 << 3);
        }
        if (v433 != NULL) {
            sub_144d9c130(((uint64_t)(v433)));
        }
        v431->f0xf0a_16 = v432 + 4;
        v431->f0xf00_64 = (uint64_t)v435;
        v434 = v431->f0xf08_16;
        v340 = *(ptr_u *)&local_6b1[1];
    }
    v436 = *(uint64_u *)&local_6b1[25];
    v431->f0xf08_16 = v434 + 1;
    *(uint64_u *)(((char *)(v435)) + ((uint64_t)(uint16_t)v434 << 3)) = v436;
    v430->f0xf6_8 = 1;
    *(ptr_u *)local_3e0 = local_6b1;
    *(ptr_u *)&local_3e0[8] = (void *)sub_143166b60;
    *(ptr_u *)&local_3e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[97] = ((uint64_u)(sub_141c86590(local_3e0, 0x7ee3117, 0)));
    sub_1412ec180(22, 0, 1);
    v437 = *(uint32_u *)v340 - 1;
    v438 = ((struct s_141ef2910_202 *)(*(ptr_u *)(v7->f0x40_64 + (v437 << 3))));
    v439 = (struct s_141ef2910_204 *)sub_144f2e340(((void *)(*(uint64_u *)(v438->f0x80_64 + 32))), v438->f0x88_32);
    v440 = v439->f0xf08_16;
    v441 = (void *)v439->f0xf00_64;
    if (v440 != v439->f0xf0a_16) {
        v442 = v440;
        v443 = v441;
    } else {
        v443 = (void *)sub_144d9c140(8, ((uint64_t)v440 << 3) + 32);
        if (v440 != 0) {
            memcpy(v443, v441, (uint32_t)v440 << 3);
        }
        if (v441 != NULL) {
            sub_144d9c130(((uint64_t)(v441)));
        }
        v439->f0xf0a_16 = v440 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v439->f0xf00_64 = (uint64_t)v443;
        v442 = v439->f0xf08_16;
        v437 = *(uint32_u *)v340 - 1;
    }
    v444 = *(uint64_u *)&local_6b1[65];
    v439->f0xf08_16 = v442 + 1;
    *(uint64_u *)(((char *)(v443)) + ((uint64_t)(uint16_t)v442 << 3)) = v444;
    v438->f0xf6_8 = 1;
    v445 = ((struct s_141ef2910_205 *)(*(ptr_u *)(v7->f0x40_64 + (v437 << 3))));
    v446 = (struct s_141ef2910_207 *)sub_144f2e340(((void *)(*(uint64_u *)(v445->f0x80_64 + 32))), v445->f0x88_32);
    v447 = v446->f0xf08_16;
    v448 = (void *)v446->f0xf00_64;
    if (v447 != v446->f0xf0a_16) {
        v449 = v447;
        v450 = v448;
    } else {
        v450 = (void *)sub_144d9c140(8, ((uint64_t)v447 << 3) + 32);
        if (v447 != 0) {
            memcpy(v450, v448, (uint32_t)v447 << 3);
        }
        if (v448 != NULL) {
            sub_144d9c130(((uint64_t)(v448)));
        }
        v446->f0xf0a_16 = v447 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v446->f0xf00_64 = (uint64_t)v450;
        v449 = v446->f0xf08_16;
        v437 = *(uint32_u *)v340 - 1;
    }
    v451 = *(uint64_u *)&local_6b1[9];
    v446->f0xf08_16 = v449 + 1;
    *(uint64_u *)(((char *)(v450)) + ((uint64_t)(uint16_t)v449 << 3)) = v451;
    v445->f0xf6_8 = 1;
    v452 = ((struct s_141ef2910_208 *)(*(ptr_u *)(v7->f0x40_64 + (v437 << 3))));
    v453 = (struct s_141ef2910_210 *)sub_144f2e340(((void *)(*(uint64_u *)(v452->f0x80_64 + 32))), v452->f0x88_32);
    v454 = v453->f0xf08_16;
    v455 = (void *)v453->f0xf00_64;
    if (v454 != v453->f0xf0a_16) {
        v456 = v454;
        v457 = v455;
    } else {
        v457 = (void *)sub_144d9c140(8, ((uint64_t)v454 << 3) + 32);
        if (v454 != 0) {
            memcpy(v457, v455, (uint32_t)v454 << 3);
        }
        if (v455 != NULL) {
            sub_144d9c130(((uint64_t)(v455)));
        }
        v453->f0xf0a_16 = v454 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v453->f0xf00_64 = (uint64_t)v457;
        v456 = v453->f0xf08_16;
        v437 = *(uint32_u *)v340 - 1;
    }
    v458 = *(uint64_u *)&local_6b1[57];
    v453->f0xf08_16 = v456 + 1;
    *(uint64_u *)(((char *)(v457)) + ((uint64_t)(uint16_t)v456 << 3)) = v458;
    v452->f0xf6_8 = 1;
    v459 = ((struct s_141ef2910_211 *)(*(ptr_u *)(v7->f0x40_64 + (v437 << 3))));
    v460 = (struct s_141ef2910_213 *)sub_144f2e340(((void *)(*(uint64_u *)(v459->f0x80_64 + 32))), v459->f0x88_32);
    v461 = v460->f0xf08_16;
    v462 = (void *)v460->f0xf00_64;
    if (v461 != v460->f0xf0a_16) {
        v463 = v461;
        v464 = v462;
    } else {
        v464 = (void *)sub_144d9c140(8, ((uint64_t)v461 << 3) + 32);
        if (v461 != 0) {
            memcpy(v464, v462, (uint32_t)v461 << 3);
        }
        if (v462 != NULL) {
            sub_144d9c130(((uint64_t)(v462)));
        }
        v460->f0xf0a_16 = v461 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v460->f0xf00_64 = (uint64_t)v464;
        v463 = v460->f0xf08_16;
        v437 = *(uint32_u *)v340 - 1;
    }
    v465 = *(uint64_u *)&local_6b1[17];
    v460->f0xf08_16 = v463 + 1;
    *(uint64_u *)(((char *)(v464)) + ((uint64_t)(uint16_t)v463 << 3)) = v465;
    v459->f0xf6_8 = 1;
    v466 = ((struct s_141ef2910_214 *)(*(ptr_u *)(v7->f0x40_64 + (v437 << 3))));
    v467 = (struct s_141ef2910_216 *)sub_144f2e340(((void *)(*(uint64_u *)(v466->f0x80_64 + 32))), v466->f0x88_32);
    v468 = v467->f0xf08_16;
    v469 = (void *)v467->f0xf00_64;
    if (v468 != v467->f0xf0a_16) {
        v470 = v468;
        v471 = v469;
    } else {
        v471 = (void *)sub_144d9c140(8, ((uint64_t)v468 << 3) + 32);
        if (v468 != 0) {
            memcpy(v471, v469, (uint32_t)v468 << 3);
        }
        if (v469 != NULL) {
            sub_144d9c130(((uint64_t)(v469)));
        }
        v467->f0xf0a_16 = v468 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v467->f0xf00_64 = (uint64_t)v471;
        v470 = v467->f0xf08_16;
        v437 = *(uint32_u *)v340 - 1;
    }
    v472 = *(uint64_u *)&local_6b1[41];
    v467->f0xf08_16 = v470 + 1;
    *(uint64_u *)(((char *)(v471)) + ((uint64_t)(uint16_t)v470 << 3)) = v472;
    v466->f0xf6_8 = 1;
    v473 = *(uint64_u *)(v7->f0x40_64 + (v437 << 3)) + 232;
    v474 = ((struct s_141ecb340_72 *)(*(ptr_u *)v473));
    if (v474 != NULL) {
        v475 = v474->f0x60_64;
        if (v475 != 0) {
            ((fn_t)v475)(((uint64_t)v474 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v474, 104);
    }
    v476 = (struct s_141ef2910_218 *)sub_144f97130(104);
    if (v476 != NULL) {
        v476->f0x50_64 = (uint64_t)sub_14047baf0;
        v476->f0x58_64 = (uint64_t)sub_140004380;
        v476->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v473 = v476;
    *(ptr_u *)local_400 = local_6b1;
    *(ptr_u *)&local_400[8] = (void *)sub_143166b80;
    *(ptr_u *)&local_400[16] = (void *)sub_145955790;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    sub_141c86590(local_400, 0x243b1cf3, 0);
    v477 = *(uint32_u *)v340 - 1;
    v478 = ((struct s_141ef2910_219 *)(*(ptr_u *)(v7->f0x40_64 + (v477 << 3))));
    v479 = (struct s_141ef2910_221 *)sub_144f2e340(((void *)(*(uint64_u *)(v478->f0x80_64 + 32))), v478->f0x88_32);
    v480 = v479->f0xf08_16;
    v481 = (void *)v479->f0xf00_64;
    if (v480 != v479->f0xf0a_16) {
        v482 = v480;
        v483 = v481;
    } else {
        v483 = (void *)sub_144d9c140(8, ((uint64_t)v480 << 3) + 32);
        if (v480 != 0) {
            memcpy(v483, v481, (uint32_t)v480 << 3);
        }
        if (v481 != NULL) {
            sub_144d9c130(((uint64_t)(v481)));
        }
        v479->f0xf0a_16 = v480 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v479->f0xf00_64 = (uint64_t)v483;
        v482 = v479->f0xf08_16;
        v477 = *(uint32_u *)v340 - 1;
    }
    v484 = *(uint64_u *)&local_6b1[9];
    v479->f0xf08_16 = v482 + 1;
    *(uint64_u *)(((char *)(v483)) + ((uint64_t)(uint16_t)v482 << 3)) = v484;
    v478->f0xf6_8 = 1;
    v485 = *(uint64_u *)(v7->f0x40_64 + (v477 << 3)) + 232;
    v486 = ((struct s_141ef2910_223 *)(*(ptr_u *)v485));
    if (v486 != NULL) {
        v487 = v486->f0x60_64;
        if (v487 != 0) {
            ((fn_t)v487)(((uint64_t)v486 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v486, 104);
    }
    v488 = (struct s_141ef2910_223 *)sub_144f97130(104);
    if (v488 != NULL) {
        v488->f0x50_64 = (uint64_t)sub_140b478b0;
        v488->f0x58_64 = (uint64_t)sub_140004380;
        v488->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v485 = v488;
    *(ptr_u *)local_420 = local_6b1;
    *(ptr_u *)&local_420[8] = (void *)sub_143166b90;
    *(ptr_u *)&local_420[16] = (void *)sub_145955790;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    v489 = (struct s_141c86590_16 *)sub_141c86590(local_420, 0x5c2c6805, 0);
    v490 = *(uint32_u *)v340;
    *(ptr_u *)&local_6b1[89] = v489;
    v491 = v490 - 1;
    v492 = ((struct s_141ef2910_224 *)(*(ptr_u *)(v7->f0x40_64 + (v491 << 3))));
    v493 = (struct s_141ef2910_226 *)sub_144f2e340(((void *)(*(uint64_u *)(v492->f0x80_64 + 32))), v492->f0x88_32);
    v494 = v493->f0xf08_16;
    v495 = (void *)v493->f0xf00_64;
    if (v494 != v493->f0xf0a_16) {
        v496 = v494;
        v497 = v495;
    } else {
        v497 = (void *)sub_144d9c140(8, ((uint64_t)v494 << 3) + 32);
        if (v494 != 0) {
            memcpy(v497, v495, (uint32_t)v494 << 3);
        }
        if (v495 != NULL) {
            sub_144d9c130(((uint64_t)(v495)));
        }
        v493->f0xf0a_16 = v494 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v493->f0xf00_64 = (uint64_t)v497;
        v496 = v493->f0xf08_16;
        v491 = *(uint32_u *)v340 - 1;
    }
    v498 = *(uint64_u *)&local_6b1[9];
    v493->f0xf08_16 = v496 + 1;
    *(uint64_u *)(((char *)(v497)) + ((uint64_t)(uint16_t)v496 << 3)) = v498;
    v492->f0xf6_8 = 1;
    v499 = *(uint64_u *)(v7->f0x40_64 + (v491 << 3)) + 232;
    v500 = ((struct s_141ef2910_228 *)(*(ptr_u *)v499));
    if (v500 != NULL) {
        v501 = v500->f0x60_64;
        if (v501 != 0) {
            ((fn_t)v501)(((uint64_t)v500 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v500, 104);
    }
    v502 = (struct s_141ef2910_228 *)sub_144f97130(104);
    if (v502 != NULL) {
        v502->f0x50_64 = (uint64_t)sub_143166ba0;
        v502->f0x58_64 = (uint64_t)sub_140004380;
        v502->f0x60_64 = (uint64_t)sub_140004380;
    }
    v503 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    *(ptr_u *)v499 = v502;
    v503->f0x488_32 = v503->f0x3c_32;
    *(ptr_u *)local_440 = local_6b1;
    *(ptr_u *)&local_440[8] = (void *)sub_143166bb0;
    *(ptr_u *)&local_440[16] = (void *)sub_140004380;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    sub_141c86590(local_440, 0x4bc61f96, 0);
    v504 = v503->f0x3c_32 - 1;
    v505 = ((struct s_141ef2910_229 *)(*(ptr_u *)(v503->f0x40_64 + (v504 << 3))));
    v506 = (struct s_141ef2910_231 *)sub_144f2e340(((void *)(*(uint64_u *)(v505->f0x80_64 + 32))), v505->f0x88_32);
    v507 = v506->f0xf08_16;
    v508 = (void *)v506->f0xf00_64;
    if (v507 != v506->f0xf0a_16) {
        v509 = v507;
        v510 = v508;
    } else {
        v510 = (void *)sub_144d9c140(8, ((uint64_t)v507 << 3) + 32);
        if (v507 != 0) {
            memcpy(v510, v508, (uint32_t)v507 << 3);
        }
        if (v508 != NULL) {
            sub_144d9c130(((uint64_t)(v508)));
        }
        v506->f0xf0a_16 = v507 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v506->f0xf00_64 = (uint64_t)v510;
        v509 = v506->f0xf08_16;
        v504 = *(uint32_u *)v340 - 1;
    }
    v511 = *(uint64_u *)&local_6b1[9];
    v506->f0xf08_16 = v509 + 1;
    *(uint64_u *)(((char *)(v510)) + ((uint64_t)(uint16_t)v509 << 3)) = v511;
    v505->f0xf6_8 = 1;
    v512 = *(uint64_u *)(v7->f0x40_64 + (v504 << 3)) + 232;
    v513 = ((struct s_141ef2910_233 *)(*(ptr_u *)v512));
    if (v513 != NULL) {
        v514 = v513->f0x60_64;
        if (v514 != 0) {
            ((fn_t)v514)(((uint64_t)v513 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v513, 104);
    }
    v515 = (struct s_141ef2910_233 *)sub_144f97130(104);
    if (v515 != NULL) {
        v515->f0x50_64 = (uint64_t)sub_143166bd0;
        v515->f0x58_64 = (uint64_t)sub_145955790;
        v515->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v512 = v515;
    *(ptr_u *)local_460 = local_6b1;
    *(ptr_u *)&local_460[8] = (void *)sub_141025240;
    *(ptr_u *)&local_460[16] = (void *)sub_145955790;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_141c86590(local_460, 0x2108fa65, 0);
    v516 = *(uint32_u *)v340 - 1;
    v517 = ((struct s_141ef2910_234 *)(*(ptr_u *)(v7->f0x40_64 + (v516 << 3))));
    v518 = (struct s_141ef2910_236 *)sub_144f2e340(((void *)(*(uint64_u *)(v517->f0x80_64 + 32))), v517->f0x88_32);
    v519 = v518->f0xf08_16;
    v520 = (void *)v518->f0xf00_64;
    if (v519 != v518->f0xf0a_16) {
        v521 = v519;
        v522 = v520;
    } else {
        v522 = (void *)sub_144d9c140(8, ((uint64_t)v519 << 3) + 32);
        if (v519 != 0) {
            memcpy(v522, v520, (uint32_t)v519 << 3);
        }
        if (v520 != NULL) {
            sub_144d9c130(((uint64_t)(v520)));
        }
        v518->f0xf0a_16 = v519 + 4;
        v340 = *(ptr_u *)&local_6b1[1];
        v518->f0xf00_64 = (uint64_t)v522;
        v521 = v518->f0xf08_16;
        v516 = *(uint32_u *)v340 - 1;
    }
    v523 = *(uint64_u *)&local_6b1[9];
    v518->f0xf08_16 = v521 + 1;
    *(uint64_u *)(((char *)(v522)) + ((uint64_t)(uint16_t)v521 << 3)) = v523;
    v517->f0xf6_8 = 1;
    v524 = *(uint64_u *)(v7->f0x40_64 + (v516 << 3)) + 232;
    v525 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v524));
    if (v525 != NULL) {
        v526 = v525->f0x60_64;
        if (v526 != 0) {
            ((fn_t)v526)(((uint64_t)v525 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v525, 104);
    }
    v527 = (struct s_141ef2910_238 *)sub_144f97130(104);
    if (v527 != NULL) {
        v527->f0x50_64 = (uint64_t)sub_143166be0;
        v527->f0x58_64 = (uint64_t)sub_145955790;
        v527->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v524 = v527;
    *(ptr_u *)local_480 = local_6b1;
    *(ptr_u *)&local_480[8] = (void *)sub_1410a42f0;
    *(ptr_u *)&local_480[16] = (void *)sub_145955790;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    v528 = (struct s_141c86590_16 *)sub_141c86590(local_480, 0xb2064795, 0);
    v529 = *(uint32_u *)v340;
    *(ptr_u *)&local_6b1[81] = v528;
    v530 = v529 - 1;
    v531 = ((struct s_141ef2910_239 *)(*(ptr_u *)(v7->f0x40_64 + (v530 << 3))));
    v532 = (struct s_141ef2910_241 *)sub_144f2e340(((void *)(*(uint64_u *)(v531->f0x80_64 + 32))), v531->f0x88_32);
    v533 = v532->f0xf08_16;
    v534 = (void *)v532->f0xf00_64;
    if (v533 != v532->f0xf0a_16) {
        v535 = v533;
        v536 = v534;
    } else {
        v536 = (void *)sub_144d9c140(8, ((uint64_t)v533 << 3) + 32);
        if (v533 != 0) {
            memcpy(v536, v534, (uint32_t)v533 << 3);
        }
        if (v534 != NULL) {
            sub_144d9c130(((uint64_t)(v534)));
        }
        v537 = *(ptr_u *)&local_6b1[1];
        v532->f0xf0a_16 = v533 + 4;
        v532->f0xf00_64 = (uint64_t)v536;
        v535 = v532->f0xf08_16;
        v530 = *(uint32_u *)v537 - 1;
    }
    v538 = *(uint64_u *)&local_6b1[9];
    v539 = *(ptr_u *)&local_6b1[1];
    v532->f0xf08_16 = v535 + 1;
    *(uint64_u *)(((char *)(v536)) + ((uint64_t)(uint16_t)v535 << 3)) = v538;
    v531->f0xf6_8 = 1;
    v540 = *(uint64_u *)(v7->f0x40_64 + (v530 << 3)) + 232;
    v541 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v540));
    if (v541 != NULL) {
        v542 = v541->f0x60_64;
        if (v542 != 0) {
            ((fn_t)v542)(((uint64_t)v541 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v541, 104);
    }
    v543 = (struct s_141ef2910_243 *)sub_144f97130(104);
    if (v543 != NULL) {
        v543->f0x50_64 = (uint64_t)sub_143166bf0;
        v543->f0x58_64 = (uint64_t)sub_140004380;
        v543->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v540 = v543;
    *(ptr_u *)local_4a0 = local_6b1;
    *(ptr_u *)&local_4a0[8] = (void *)sub_143166c00;
    *(ptr_u *)&local_4a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    sub_141c86590(local_4a0, 0xccdf2da9, 0);
    v544 = *(uint32_u *)v539 - 1;
    v545 = ((struct s_141ef2910_244 *)(*(ptr_u *)(v7->f0x40_64 + (v544 << 3))));
    v546 = (struct s_141ef2910_246 *)sub_144f2e340(((void *)(*(uint64_u *)(v545->f0x80_64 + 32))), v545->f0x88_32);
    v547 = v546->f0xf08_16;
    v548 = (void *)v546->f0xf00_64;
    if (v547 != v546->f0xf0a_16) {
        v549 = v547;
        v550 = v548;
    } else {
        v550 = (void *)sub_144d9c140(8, ((uint64_t)v547 << 3) + 32);
        if (v547 != 0) {
            memcpy(v550, v548, (uint32_t)v547 << 3);
        }
        if (v548 != NULL) {
            sub_144d9c130(((uint64_t)(v548)));
        }
        v551 = *(ptr_u *)&local_6b1[1];
        v546->f0xf0a_16 = v547 + 4;
        v546->f0xf00_64 = (uint64_t)v550;
        v549 = v546->f0xf08_16;
        v544 = *(uint32_u *)v551 - 1;
    }
    v552 = *(uint64_u *)&local_6b1[9];
    v553 = *(ptr_u *)&local_6b1[1];
    v546->f0xf08_16 = v549 + 1;
    *(uint64_u *)(((char *)(v550)) + ((uint64_t)(uint16_t)v549 << 3)) = v552;
    v545->f0xf6_8 = 1;
    v554 = *(uint64_u *)(v7->f0x40_64 + (v544 << 3)) + 232;
    v555 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v554));
    if (v555 != NULL) {
        v556 = v555->f0x60_64;
        if (v556 != 0) {
            ((fn_t)v556)(((uint64_t)v555 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v555, 104);
    }
    v557 = (struct s_141ef2910_248 *)sub_144f97130(104);
    if (v557 != NULL) {
        v557->f0x50_64 = (uint64_t)sub_140b276f0;
        v557->f0x58_64 = (uint64_t)sub_140004380;
        v557->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v554 = v557;
    *(ptr_u *)local_4c0 = local_6b1;
    *(ptr_u *)&local_4c0[8] = (void *)sub_14122a7f0;
    *(ptr_u *)&local_4c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[25] = ((uint64_u)(sub_141c86590(local_4c0, 0xcd125a86, 0)));
    sub_1412ec180(36, 0, 0);
    sub_1412ec180(17, 0, 0);
    v558 = *(uint32_u *)v553 - 1;
    v559 = ((struct s_141ef2910_249 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v560 = (struct s_141ef2910_251 *)sub_144f2e340(((void *)(*(uint64_u *)(v559->f0x80_64 + 32))), v559->f0x88_32);
    v561 = v560->f0xf08_16;
    v562 = (void *)v560->f0xf00_64;
    if (v561 != v560->f0xf0a_16) {
        v563 = v561;
        v564 = v562;
    } else {
        v564 = (void *)sub_144d9c140(8, ((uint64_t)v561 << 3) + 32);
        if (v561 != 0) {
            memcpy(v564, v562, (uint32_t)v561 << 3);
        }
        if (v562 != NULL) {
            sub_144d9c130(((uint64_t)(v562)));
        }
        v565 = *(ptr_u *)&local_6b1[1];
        v560->f0xf0a_16 = v561 + 4;
        v560->f0xf00_64 = (uint64_t)v564;
        v563 = v560->f0xf08_16;
        v558 = *(uint32_u *)v565 - 1;
    }
    v566 = *(uint64_u *)&local_6b1[121];
    v560->f0xf08_16 = v563 + 1;
    *(uint64_u *)(((char *)(v564)) + ((uint64_t)(uint16_t)v563 << 3)) = v566;
    v559->f0xf6_8 = 1;
    v567 = ((struct s_141ef2910_252 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v568 = (struct s_141ef2910_254 *)sub_144f2e340(((void *)(*(uint64_u *)(v567->f0x80_64 + 32))), v567->f0x88_32);
    v569 = v568->f0xf08_16;
    v570 = (void *)v568->f0xf00_64;
    if (v569 != v568->f0xf0a_16) {
        v571 = v569;
        v572 = v570;
    } else {
        v572 = (void *)sub_144d9c140(8, ((uint64_t)v569 << 3) + 32);
        if (v569 != 0) {
            memcpy(v572, v570, (uint32_t)v569 << 3);
        }
        if (v570 != NULL) {
            sub_144d9c130(((uint64_t)(v570)));
        }
        v573 = *(ptr_u *)&local_6b1[1];
        v568->f0xf0a_16 = v569 + 4;
        v568->f0xf00_64 = (uint64_t)v572;
        v571 = v568->f0xf08_16;
        v558 = *(uint32_u *)v573 - 1;
    }
    v574 = *(uint64_u *)&local_6b1[9];
    v568->f0xf08_16 = v571 + 1;
    *(uint64_u *)(((char *)(v572)) + ((uint64_t)(uint16_t)v571 << 3)) = v574;
    v567->f0xf6_8 = 1;
    v575 = ((struct s_141ef2910_255 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v576 = (struct s_141ef2910_257 *)sub_144f2e340(((void *)(*(uint64_u *)(v575->f0x80_64 + 32))), v575->f0x88_32);
    v577 = v576->f0xf08_16;
    v578 = (void *)v576->f0xf00_64;
    if (v577 != v576->f0xf0a_16) {
        v579 = v577;
        v580 = v578;
        v581 = *(ptr_u *)&local_6b1[1];
    } else {
        v580 = (void *)sub_144d9c140(8, ((uint64_t)v577 << 3) + 32);
        v581 = *(ptr_u *)&local_6b1[1];
        if (v577 != 0) {
            memcpy(v580, v578, (uint32_t)v577 << 3);
        }
        if (v578 != NULL) {
            sub_144d9c130(((uint64_t)(v578)));
        }
        v576->f0xf0a_16 = v577 + 4;
        v576->f0xf00_64 = (uint64_t)v580;
        v579 = v576->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v582 = *(uint64_u *)&local_6b1[113];
    v576->f0xf08_16 = v579 + 1;
    *(uint64_u *)(((char *)(v580)) + ((uint64_t)(uint16_t)v579 << 3)) = v582;
    v575->f0xf6_8 = 1;
    v583 = ((struct s_141ef2910_258 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v584 = (struct s_141ef2910_260 *)sub_144f2e340(((void *)(*(uint64_u *)(v583->f0x80_64 + 32))), v583->f0x88_32);
    v585 = v584->f0xf08_16;
    v586 = (void *)v584->f0xf00_64;
    if (v585 != v584->f0xf0a_16) {
        v587 = v585;
        v588 = v586;
    } else {
        v588 = (void *)sub_144d9c140(8, ((uint64_t)v585 << 3) + 32);
        if (v585 != 0) {
            memcpy(v588, v586, (uint32_t)v585 << 3);
        }
        if (v586 != NULL) {
            sub_144d9c130(((uint64_t)(v586)));
        }
        v584->f0xf0a_16 = v585 + 4;
        v584->f0xf00_64 = (uint64_t)v588;
        v587 = v584->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v589 = *(uint64_u *)&local_6b1[57];
    v584->f0xf08_16 = v587 + 1;
    *(uint64_u *)(((char *)(v588)) + ((uint64_t)(uint16_t)v587 << 3)) = v589;
    v583->f0xf6_8 = 1;
    v590 = ((struct s_141ef2910_261 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v591 = (struct s_141ef2910_263 *)sub_144f2e340(((void *)(*(uint64_u *)(v590->f0x80_64 + 32))), v590->f0x88_32);
    v592 = v591->f0xf08_16;
    v593 = (void *)v591->f0xf00_64;
    if (v592 != v591->f0xf0a_16) {
        v594 = v592;
        v595 = v593;
    } else {
        v595 = (void *)sub_144d9c140(8, ((uint64_t)v592 << 3) + 32);
        if (v592 != 0) {
            memcpy(v595, v593, (uint32_t)v592 << 3);
        }
        if (v593 != NULL) {
            sub_144d9c130(((uint64_t)(v593)));
        }
        v591->f0xf0a_16 = v592 + 4;
        v591->f0xf00_64 = (uint64_t)v595;
        v594 = v591->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v596 = *(uint64_u *)&local_6b1[17];
    v591->f0xf08_16 = v594 + 1;
    *(uint64_u *)(((char *)(v595)) + ((uint64_t)(uint16_t)v594 << 3)) = v596;
    v590->f0xf6_8 = 1;
    v597 = ((struct s_141ef2910_264 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v598 = (struct s_141ef2910_266 *)sub_144f2e340(((void *)(*(uint64_u *)(v597->f0x80_64 + 32))), v597->f0x88_32);
    v599 = v598->f0xf08_16;
    v600 = (void *)v598->f0xf00_64;
    if (v599 != v598->f0xf0a_16) {
        v601 = v599;
        v602 = v600;
    } else {
        v602 = (void *)sub_144d9c140(8, ((uint64_t)v599 << 3) + 32);
        if (v599 != 0) {
            memcpy(v602, v600, (uint32_t)v599 << 3);
        }
        if (v600 != NULL) {
            sub_144d9c130(((uint64_t)(v600)));
        }
        v598->f0xf0a_16 = v599 + 4;
        v598->f0xf00_64 = (uint64_t)v602;
        v601 = v598->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v603 = *(uint64_u *)&local_6b1[41];
    v598->f0xf08_16 = v601 + 1;
    *(uint64_u *)(((char *)(v602)) + ((uint64_t)(uint16_t)v601 << 3)) = v603;
    v597->f0xf6_8 = 1;
    v604 = ((struct s_141ef2910_267 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v605 = (struct s_141ef2910_269 *)sub_144f2e340(((void *)(*(uint64_u *)(v604->f0x80_64 + 32))), v604->f0x88_32);
    v606 = v605->f0xf08_16;
    v607 = (void *)v605->f0xf00_64;
    if (v606 != v605->f0xf0a_16) {
        v608 = v606;
        v609 = v607;
    } else {
        v609 = (void *)sub_144d9c140(8, ((uint64_t)v606 << 3) + 32);
        if (v606 != 0) {
            memcpy(v609, v607, (uint32_t)v606 << 3);
        }
        if (v607 != NULL) {
            sub_144d9c130(((uint64_t)(v607)));
        }
        v605->f0xf0a_16 = v606 + 4;
        v605->f0xf00_64 = (uint64_t)v609;
        v608 = v605->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v610 = *(uint64_u *)&local_6b1[153];
    v605->f0xf08_16 = v608 + 1;
    *(uint64_u *)(((char *)(v609)) + ((uint64_t)(uint16_t)v608 << 3)) = v610;
    v604->f0xf6_8 = 1;
    v611 = ((struct s_141ef2910_270 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v612 = (struct s_141ef2910_272 *)sub_144f2e340(((void *)(*(uint64_u *)(v611->f0x80_64 + 32))), v611->f0x88_32);
    v613 = v612->f0xf08_16;
    v614 = (void *)v612->f0xf00_64;
    if (v613 != v612->f0xf0a_16) {
        v615 = v613;
        v616 = v614;
    } else {
        v616 = (void *)sub_144d9c140(8, ((uint64_t)v613 << 3) + 32);
        if (v613 != 0) {
            memcpy(v616, v614, (uint32_t)v613 << 3);
        }
        if (v614 != NULL) {
            sub_144d9c130(((uint64_t)(v614)));
        }
        v612->f0xf0a_16 = v613 + 4;
        v612->f0xf00_64 = (uint64_t)v616;
        v615 = v612->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v617 = *(uint64_u *)&local_6b1[145];
    v612->f0xf08_16 = v615 + 1;
    *(uint64_u *)(((char *)(v616)) + ((uint64_t)(uint16_t)v615 << 3)) = v617;
    v611->f0xf6_8 = 1;
    v618 = ((struct s_141ef2910_273 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v619 = (struct s_141ef2910_275 *)sub_144f2e340(((void *)(*(uint64_u *)(v618->f0x80_64 + 32))), v618->f0x88_32);
    v620 = v619->f0xf08_16;
    v621 = (void *)v619->f0xf00_64;
    if (v620 != v619->f0xf0a_16) {
        v622 = v620;
        v623 = v621;
    } else {
        v623 = (void *)sub_144d9c140(8, ((uint64_t)v620 << 3) + 32);
        if (v620 != 0) {
            memcpy(v623, v621, (uint32_t)v620 << 3);
        }
        if (v621 != NULL) {
            sub_144d9c130(((uint64_t)(v621)));
        }
        v619->f0xf0a_16 = v620 + 4;
        v619->f0xf00_64 = (uint64_t)v623;
        v622 = v619->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v624 = *(uint64_u *)&local_6b1[137];
    v619->f0xf08_16 = v622 + 1;
    *(uint64_u *)(((char *)(v623)) + ((uint64_t)(uint16_t)v622 << 3)) = v624;
    v618->f0xf6_8 = 1;
    v625 = ((struct s_141ef2910_276 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v626 = (struct s_141ef2910_278 *)sub_144f2e340(((void *)(*(uint64_u *)(v625->f0x80_64 + 32))), v625->f0x88_32);
    v627 = v626->f0xf08_16;
    v628 = (void *)v626->f0xf00_64;
    if (v627 != v626->f0xf0a_16) {
        v629 = v627;
        v630 = v628;
    } else {
        v630 = (void *)sub_144d9c140(8, ((uint64_t)v627 << 3) + 32);
        if (v627 != 0) {
            memcpy(v630, v628, (uint32_t)v627 << 3);
        }
        if (v628 != NULL) {
            sub_144d9c130(((uint64_t)(v628)));
        }
        v626->f0xf0a_16 = v627 + 4;
        v626->f0xf00_64 = (uint64_t)v630;
        v629 = v626->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v631 = *(uint64_u *)&local_6b1[169];
    v626->f0xf08_16 = v629 + 1;
    *(uint64_u *)(((char *)(v630)) + ((uint64_t)(uint16_t)v629 << 3)) = v631;
    v625->f0xf6_8 = 1;
    v632 = ((struct s_141ef2910_279 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v633 = (struct s_141ef2910_281 *)sub_144f2e340(((void *)(*(uint64_u *)(v632->f0x80_64 + 32))), v632->f0x88_32);
    v634 = v633->f0xf08_16;
    v635 = (void *)v633->f0xf00_64;
    if (v634 != v633->f0xf0a_16) {
        v636 = v634;
        v637 = v635;
    } else {
        v637 = (void *)sub_144d9c140(8, ((uint64_t)v634 << 3) + 32);
        if (v634 != 0) {
            memcpy(v637, v635, (uint32_t)v634 << 3);
        }
        if (v635 != NULL) {
            sub_144d9c130(((uint64_t)(v635)));
        }
        v633->f0xf0a_16 = v634 + 4;
        v633->f0xf00_64 = (uint64_t)v637;
        v636 = v633->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v638 = *(uint64_u *)&local_6b1[161];
    v633->f0xf08_16 = v636 + 1;
    *(uint64_u *)(((char *)(v637)) + ((uint64_t)(uint16_t)v636 << 3)) = v638;
    v632->f0xf6_8 = 1;
    v639 = ((struct s_141ef2910_282 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v640 = (struct s_141ef2910_284 *)sub_144f2e340(((void *)(*(uint64_u *)(v639->f0x80_64 + 32))), v639->f0x88_32);
    v641 = v640->f0xf08_16;
    v642 = (void *)v640->f0xf00_64;
    if (v641 != v640->f0xf0a_16) {
        v643 = v641;
        v644 = v642;
    } else {
        v644 = (void *)sub_144d9c140(8, ((uint64_t)v641 << 3) + 32);
        if (v641 != 0) {
            memcpy(v644, v642, (uint32_t)v641 << 3);
        }
        if (v642 != NULL) {
            sub_144d9c130(((uint64_t)(v642)));
        }
        v640->f0xf0a_16 = v641 + 4;
        v640->f0xf00_64 = (uint64_t)v644;
        v643 = v640->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v645 = *(uint64_u *)&local_6b1[49];
    v640->f0xf08_16 = v643 + 1;
    *(uint64_u *)(((char *)(v644)) + ((uint64_t)(uint16_t)v643 << 3)) = v645;
    v639->f0xf6_8 = 1;
    v646 = ((struct s_141ef2910_285 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v647 = (struct s_141ef2910_287 *)sub_144f2e340(((void *)(*(uint64_u *)(v646->f0x80_64 + 32))), v646->f0x88_32);
    v648 = v647->f0xf08_16;
    v649 = (void *)v647->f0xf00_64;
    if (v648 != v647->f0xf0a_16) {
        v650 = v648;
        v651 = v649;
    } else {
        v651 = (void *)sub_144d9c140(8, ((uint64_t)v648 << 3) + 32);
        if (v648 != 0) {
            memcpy(v651, v649, (uint32_t)v648 << 3);
        }
        if (v649 != NULL) {
            sub_144d9c130(((uint64_t)(v649)));
        }
        v647->f0xf0a_16 = v648 + 4;
        v647->f0xf00_64 = (uint64_t)v651;
        v650 = v647->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v652 = *(uint64_u *)&local_6b1[129];
    v647->f0xf08_16 = v650 + 1;
    *(uint64_u *)(((char *)(v651)) + ((uint64_t)(uint16_t)v650 << 3)) = v652;
    v646->f0xf6_8 = 1;
    v653 = ((struct s_141ef2910_288 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v654 = (struct s_141ef2910_290 *)sub_144f2e340(((void *)(*(uint64_u *)(v653->f0x80_64 + 32))), v653->f0x88_32);
    v655 = v654->f0xf08_16;
    v656 = (void *)v654->f0xf00_64;
    if (v655 != v654->f0xf0a_16) {
        v657 = v655;
        v658 = v656;
    } else {
        v658 = (void *)sub_144d9c140(8, ((uint64_t)v655 << 3) + 32);
        if (v655 != 0) {
            memcpy(v658, v656, (uint32_t)v655 << 3);
        }
        if (v656 != NULL) {
            sub_144d9c130(((uint64_t)(v656)));
        }
        v654->f0xf0a_16 = v655 + 4;
        v654->f0xf00_64 = (uint64_t)v658;
        v657 = v654->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v659 = *(uint64_u *)&local_6b1[105];
    v654->f0xf08_16 = v657 + 1;
    *(uint64_u *)(((char *)(v658)) + ((uint64_t)(uint16_t)v657 << 3)) = v659;
    v653->f0xf6_8 = 1;
    v660 = ((struct s_141ef2910_291 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v661 = (struct s_141ef2910_293 *)sub_144f2e340(((void *)(*(uint64_u *)(v660->f0x80_64 + 32))), v660->f0x88_32);
    v662 = v661->f0xf08_16;
    v663 = (void *)v661->f0xf00_64;
    if (v662 != v661->f0xf0a_16) {
        v664 = v662;
        v665 = v663;
    } else {
        v665 = (void *)sub_144d9c140(8, ((uint64_t)v662 << 3) + 32);
        if (v662 != 0) {
            memcpy(v665, v663, (uint32_t)v662 << 3);
        }
        if (v663 != NULL) {
            sub_144d9c130(((uint64_t)(v663)));
        }
        v661->f0xf0a_16 = v662 + 4;
        v661->f0xf00_64 = (uint64_t)v665;
        v664 = v661->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v666 = *(uint64_u *)&local_6b1[97];
    v661->f0xf08_16 = v664 + 1;
    *(uint64_u *)(((char *)(v665)) + ((uint64_t)(uint16_t)v664 << 3)) = v666;
    v660->f0xf6_8 = 1;
    v667 = ((struct s_141ef2910_294 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v668 = (struct s_141ef2910_296 *)sub_144f2e340(((void *)(*(uint64_u *)(v667->f0x80_64 + 32))), v667->f0x88_32);
    v669 = v668->f0xf08_16;
    v670 = (void *)v668->f0xf00_64;
    if (v669 != v668->f0xf0a_16) {
        v671 = v669;
        v672 = v670;
    } else {
        v672 = (void *)sub_144d9c140(8, ((uint64_t)v669 << 3) + 32);
        if (v669 != 0) {
            memcpy(v672, v670, (uint32_t)v669 << 3);
        }
        if (v670 != NULL) {
            sub_144d9c130(((uint64_t)(v670)));
        }
        v668->f0xf0a_16 = v669 + 4;
        v668->f0xf00_64 = (uint64_t)v672;
        v671 = v668->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v673 = *(uint64_u *)&local_6b1[81];
    v668->f0xf08_16 = v671 + 1;
    *(uint64_u *)(((char *)(v672)) + ((uint64_t)(uint16_t)v671 << 3)) = v673;
    v667->f0xf6_8 = 1;
    v674 = ((struct s_141ef2910_297 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v675 = (struct s_141ef2910_299 *)sub_144f2e340(((void *)(*(uint64_u *)(v674->f0x80_64 + 32))), v674->f0x88_32);
    v676 = v675->f0xf08_16;
    v677 = (void *)v675->f0xf00_64;
    if (v676 != v675->f0xf0a_16) {
        v678 = v676;
        v679 = v677;
    } else {
        v679 = (void *)sub_144d9c140(8, ((uint64_t)v676 << 3) + 32);
        if (v676 != 0) {
            memcpy(v679, v677, (uint32_t)v676 << 3);
        }
        if (v677 != NULL) {
            sub_144d9c130(((uint64_t)(v677)));
        }
        v675->f0xf0a_16 = v676 + 4;
        v675->f0xf00_64 = (uint64_t)v679;
        v678 = v675->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v680 = *(uint64_u *)&local_6b1[65];
    v675->f0xf08_16 = v678 + 1;
    *(uint64_u *)(((char *)(v679)) + ((uint64_t)(uint16_t)v678 << 3)) = v680;
    v674->f0xf6_8 = 1;
    v681 = ((struct s_141ef2910_300 *)(*(ptr_u *)(v7->f0x40_64 + (v558 << 3))));
    v682 = (struct s_141ef2910_302 *)sub_144f2e340(((void *)(*(uint64_u *)(v681->f0x80_64 + 32))), v681->f0x88_32);
    v683 = v682->f0xf08_16;
    v684 = (void *)v682->f0xf00_64;
    if (v683 != v682->f0xf0a_16) {
        v685 = v683;
        v686 = v684;
    } else {
        v686 = (void *)sub_144d9c140(8, ((uint64_t)v683 << 3) + 32);
        if (v683 != 0) {
            memcpy(v686, v684, (uint32_t)v683 << 3);
        }
        if (v684 != NULL) {
            sub_144d9c130(((uint64_t)(v684)));
        }
        v682->f0xf0a_16 = v683 + 4;
        v682->f0xf00_64 = (uint64_t)v686;
        v685 = v682->f0xf08_16;
        v558 = *(uint32_u *)v581 - 1;
    }
    v687 = *(uint64_u *)&local_6b1[89];
    v682->f0xf08_16 = v685 + 1;
    *(uint64_u *)(((char *)(v686)) + ((uint64_t)(uint16_t)v685 << 3)) = v687;
    v681->f0xf6_8 = 1;
    v688 = *(uint64_u *)(v7->f0x40_64 + (v558 << 3)) + 216;
    *(uint32_u *)v688 = *(uint32_u *)v688 & 0xfffffbff;
    *(ptr_u *)local_4e0 = local_6b1;
    *(ptr_u *)&local_4e0[8] = (void *)sub_140c387a0;
    *(ptr_u *)&local_4e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[9] = ((uint64_u)(sub_141c86590(local_4e0, 0x7ee9bf9, 0)));
    v689 = ((struct s_141ef2910_304 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v581 - 1) << 3))));
    v690 = (struct s_141ef2910_306 *)sub_144f2e340(((void *)(*(uint64_u *)(v689->f0x80_64 + 32))), v689->f0x88_32);
    v691 = v690->f0xf08_16;
    v692 = (void *)v690->f0xf00_64;
    if (v691 != v690->f0xf0a_16) {
        v693 = v691;
        v694 = v692;
    } else {
        v694 = (void *)sub_144d9c140(8, ((uint64_t)v691 << 3) + 32);
        if (v691 != 0) {
            memcpy(v694, v692, (uint32_t)v691 << 3);
        }
        if (v692 != NULL) {
            sub_144d9c130(((uint64_t)(v692)));
        }
        v690->f0xf0a_16 = v691 + 4;
        v690->f0xf00_64 = (uint64_t)v694;
        v693 = v690->f0xf08_16;
    }
    v695 = *(uint64_u *)&local_6b1[25];
    v690->f0xf08_16 = v693 + 1;
    *(uint64_u *)(((char *)(v694)) + ((uint64_t)(uint16_t)v693 << 3)) = v695;
    v689->f0xf6_8 = 1;
    sub_1412ec180(36, 0, 0);
    sub_1412ec180(17, 0, 0);
    v696 = ((struct s_141ef2910_307 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v581 - 1) << 3))));
    v696->f0xd8_32 = v696->f0xd8_32 & 0xfffffbff;
    v697 = (struct s_141ef2910_308 *)v696->f0xe8_64;
    if (v697 != NULL) {
        v698 = v697->f0x60_64;
        if (v698 != 0) {
            ((fn_t)v698)(((uint64_t)v697 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v697, 104);
    }
    v699 = (struct s_141ef2910_308 *)sub_144f97130(104);
    if (v699 != NULL) {
        v699->f0x50_64 = (uint64_t)sub_140604120;
        v699->f0x58_64 = (uint64_t)sub_145955790;
        v699->f0x60_64 = (uint64_t)sub_140004380;
    }
    v696->f0xe8_64 = (uint64_t)v699;
    *(ptr_u *)local_500 = local_6b1;
    *(ptr_u *)&local_500[8] = (void *)sub_140004870;
    *(ptr_u *)&local_500[16] = (void *)sub_140004380;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    v700 = (struct s_141c86590_16 *)sub_141c86590(local_500, 0xc4e83b30, 0);
    v701 = *(uint32_u *)v581;
    *(ptr_u *)&local_6b1[17] = v700;
    v702 = v701 - 1;
    v703 = ((struct s_141ef2910_309 *)(*(ptr_u *)(v7->f0x40_64 + (v702 << 3))));
    v704 = (struct s_141ef2910_311 *)sub_144f2e340(((void *)(*(uint64_u *)(v703->f0x80_64 + 32))), v703->f0x88_32);
    v705 = v704->f0xf08_16;
    v706 = (void *)v704->f0xf00_64;
    if (v705 != v704->f0xf0a_16) {
        v707 = v705;
        v708 = v706;
    } else {
        v708 = (void *)sub_144d9c140(8, ((uint64_t)v705 << 3) + 32);
        if (v705 != 0) {
            memcpy(v708, v706, (uint32_t)v705 << 3);
        }
        if (v706 != NULL) {
            sub_144d9c130(((uint64_t)(v706)));
        }
        v709 = *(ptr_u *)&local_6b1[1];
        v704->f0xf0a_16 = v705 + 4;
        v704->f0xf00_64 = (uint64_t)v708;
        v707 = v704->f0xf08_16;
        v702 = *(uint32_u *)v709 - 1;
    }
    v710 = *(uint64_u *)&local_6b1[25];
    v704->f0xf08_16 = v707 + 1;
    *(uint64_u *)(((char *)(v708)) + ((uint64_t)(uint16_t)v707 << 3)) = v710;
    v703->f0xf6_8 = 1;
    v711 = ((struct s_141ef2910_312 *)(*(ptr_u *)(v7->f0x40_64 + (v702 << 3))));
    v712 = (struct s_141ef2910_314 *)sub_144f2e340(((void *)(*(uint64_u *)(v711->f0x80_64 + 32))), v711->f0x88_32);
    v713 = v712->f0xf08_16;
    v714 = (void *)v712->f0xf00_64;
    if (v713 != v712->f0xf0a_16) {
        v715 = v713;
        v716 = v714;
        v717 = *(ptr_u *)&local_6b1[1];
    } else {
        v716 = (void *)sub_144d9c140(8, ((uint64_t)v713 << 3) + 32);
        if (v713 != 0) {
            memcpy(v716, v714, (uint32_t)v713 << 3);
        }
        if (v714 != NULL) {
            sub_144d9c130(((uint64_t)(v714)));
        }
        v717 = *(ptr_u *)&local_6b1[1];
        v712->f0xf0a_16 = v713 + 4;
        v712->f0xf00_64 = (uint64_t)v716;
        v715 = v712->f0xf08_16;
        v702 = *(uint32_u *)v717 - 1;
    }
    v718 = *(uint64_u *)&local_6b1[9];
    v712->f0xf08_16 = v715 + 1;
    *(uint64_u *)(((char *)(v716)) + ((uint64_t)(uint16_t)v715 << 3)) = v718;
    v711->f0xf6_8 = 1;
    v719 = *(uint64_u *)(v7->f0x40_64 + (v702 << 3)) + 216;
    v720 = *(uint32_u *)v719;
    *(uint32_u *)v719 = (v720 & 0xff7f7fff) | 0x800000;
    ((void (*)(FD_ANYARGS))sub_141f658a0)((uint8_t)v720);
    v721 = ((struct s_141ef2910_316 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v717 - 1) << 3))));
    v721->f0xd8_32 = v721->f0xd8_32 & 0xfffffbff;
    v722 = (struct s_141ef2910_317 *)v721->f0xe8_64;
    if (v722 != NULL) {
        v723 = v722->f0x60_64;
        if (v723 != 0) {
            ((fn_t)v723)(((uint64_t)v722 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v722, 104);
    }
    v724 = (struct s_141ef2910_317 *)sub_144f97130(104);
    if (v724 != NULL) {
        v724->f0x50_64 = (uint64_t)sub_140004810;
        v724->f0x58_64 = (uint64_t)sub_145955790;
        v724->f0x60_64 = (uint64_t)sub_140004380;
    }
    v721->f0xe8_64 = (uint64_t)v724;
    *(ptr_u *)local_520 = local_6b1;
    *(ptr_u *)&local_520[8] = (void *)sub_143166c20;
    *(ptr_u *)&local_520[16] = (void *)sub_140004380;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    v725 = (struct s_141c86590_16 *)sub_141c86590(local_520, 0x7850deff, 0);
    sub_1412ec180(88, 0, 1);
    v726 = *(uint32_u *)v717 - 1;
    v727 = ((struct s_141ef2910_318 *)(*(ptr_u *)(v7->f0x40_64 + (v726 << 3))));
    v728 = (struct s_141ef2910_320 *)sub_144f2e340(((void *)(*(uint64_u *)(v727->f0x80_64 + 32))), v727->f0x88_32);
    v729 = v728->f0xf08_16;
    v730 = (void *)v728->f0xf00_64;
    if (v729 != v728->f0xf0a_16) {
        v731 = v729;
        v732 = v730;
    } else {
        v732 = (void *)sub_144d9c140(8, ((uint64_t)v729 << 3) + 32);
        if (v729 != 0) {
            memcpy(v732, v730, (uint32_t)v729 << 3);
        }
        if (v730 != NULL) {
            sub_144d9c130(((uint64_t)(v730)));
        }
        v733 = *(ptr_u *)&local_6b1[1];
        v728->f0xf0a_16 = v729 + 4;
        v728->f0xf00_64 = (uint64_t)v732;
        v731 = v728->f0xf08_16;
        v726 = *(uint32_u *)v733 - 1;
    }
    v734 = *(uint64_u *)&local_6b1[25];
    v728->f0xf08_16 = v731 + 1;
    *(uint64_u *)(((char *)(v732)) + ((uint64_t)(uint16_t)v731 << 3)) = v734;
    v727->f0xf6_8 = 1;
    v735 = ((struct s_141ef2910_321 *)(*(ptr_u *)(v7->f0x40_64 + (v726 << 3))));
    v736 = (struct s_141ef2910_323 *)sub_144f2e340(((void *)(*(uint64_u *)(v735->f0x80_64 + 32))), v735->f0x88_32);
    v737 = v736->f0xf08_16;
    v738 = (void *)v736->f0xf00_64;
    if (v737 != v736->f0xf0a_16) {
        v739 = v737;
        v740 = v738;
    } else {
        v740 = (void *)sub_144d9c140(8, ((uint64_t)v737 << 3) + 32);
        if (v737 != 0) {
            memcpy(v740, v738, (uint32_t)v737 << 3);
        }
        if (v738 != NULL) {
            sub_144d9c130(((uint64_t)(v738)));
        }
        v741 = *(ptr_u *)&local_6b1[1];
        v736->f0xf0a_16 = v737 + 4;
        v736->f0xf00_64 = (uint64_t)v740;
        v739 = v736->f0xf08_16;
        v726 = *(uint32_u *)v741 - 1;
    }
    v742 = *(uint64_u *)&local_6b1[9];
    v736->f0xf08_16 = v739 + 1;
    *(uint64_u *)(((char *)(v740)) + ((uint64_t)(uint16_t)v739 << 3)) = v742;
    v735->f0xf6_8 = 1;
    v743 = ((struct s_141ef2910_324 *)(*(ptr_u *)(v7->f0x40_64 + (v726 << 3))));
    v744 = (struct s_141ef2910_326 *)sub_144f2e340(((void *)(*(uint64_u *)(v743->f0x80_64 + 32))), v743->f0x88_32);
    v745 = v744->f0xf08_16;
    v746 = (void *)v744->f0xf00_64;
    if (v745 != v744->f0xf0a_16) {
        v747 = v745;
        v748 = v746;
    } else {
        v748 = (void *)sub_144d9c140(8, ((uint64_t)v745 << 3) + 32);
        if (v745 != 0) {
            memcpy(v748, v746, (uint32_t)v745 << 3);
        }
        if (v746 != NULL) {
            sub_144d9c130(((uint64_t)(v746)));
        }
        v744->f0xf0a_16 = v745 + 4;
        v744->f0xf00_64 = (uint64_t)v748;
        v747 = v744->f0xf08_16;
    }
    v749 = *(uint64_u *)&local_6b1[17];
    v744->f0xf08_16 = v747 + 1;
    v750 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    *(uint64_u *)(((char *)(v748)) + ((uint64_t)(uint16_t)v747 << 3)) = v749;
    v743->f0xf6_8 = 1;
    v750->f0x498_64 = (uint64_t)v725;
    *(ptr_u *)local_540 = local_6b1;
    *(ptr_u *)&local_540[8] = (void *)sub_143166c30;
    *(ptr_u *)&local_540[16] = (void *)sub_145955790;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    v751 = (struct s_141c86590_16 *)sub_141c86590(local_540, 0xe6b6c768, 0);
    v752 = v750->f0x3c_32;
    *(ptr_u *)&local_6b1[9] = v751;
    v753 = v752 - 1;
    v754 = ((struct s_141ef2910_327 *)(*(ptr_u *)(v750->f0x40_64 + (v753 << 3))));
    v755 = (struct s_141ef2910_329 *)sub_144f2e340(((void *)(*(uint64_u *)(v754->f0x80_64 + 32))), v754->f0x88_32);
    v756 = v755->f0xf08_16;
    v757 = (void *)v755->f0xf00_64;
    if (v756 != v755->f0xf0a_16) {
        v758 = v756;
        v759 = v757;
    } else {
        v759 = (void *)sub_144d9c140(8, ((uint64_t)v756 << 3) + 32);
        if (v756 != 0) {
            memcpy(v759, v757, (uint32_t)v756 << 3);
        }
        if (v757 != NULL) {
            sub_144d9c130(((uint64_t)(v757)));
        }
        v760 = *(ptr_u *)&local_6b1[1];
        v755->f0xf0a_16 = v756 + 4;
        v755->f0xf00_64 = (uint64_t)v759;
        v758 = v755->f0xf08_16;
        v753 = *(uint32_u *)v760 - 1;
    }
    v761 = *(uint64_u *)&local_6b1[73];
    v755->f0xf08_16 = v758 + 1;
    *(uint64_u *)(((char *)(v759)) + ((uint64_t)(uint16_t)v758 << 3)) = v761;
    v754->f0xf6_8 = 1;
    v762 = ((struct s_141ef2910_330 *)(*(ptr_u *)(v7->f0x40_64 + (v753 << 3))));
    v763 = (struct s_141ef2910_332 *)sub_144f2e340(((void *)(*(uint64_u *)(v762->f0x80_64 + 32))), v762->f0x88_32);
    v764 = v763->f0xf08_16;
    v765 = (void *)v763->f0xf00_64;
    if (v764 != v763->f0xf0a_16) {
        v766 = v764;
        v767 = v765;
    } else {
        v767 = (void *)sub_144d9c140(8, ((uint64_t)v764 << 3) + 32);
        if (v764 != 0) {
            memcpy(v767, v765, (uint32_t)v764 << 3);
        }
        if (v765 != NULL) {
            sub_144d9c130(((uint64_t)(v765)));
        }
        v763->f0xf0a_16 = v764 + 4;
        v763->f0xf00_64 = (uint64_t)v767;
        v766 = v763->f0xf08_16;
    }
    v763->f0xf08_16 = v766 + 1;
    *(ptr_u *)(((char *)(v767)) + ((uint64_t)(uint16_t)v766 << 3)) = v725;
    v762->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v768 = *(ptr_u *)&local_6b1[1];
    v769 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v768 - 1) << 3)) + 216;
    *(uint32_u *)v769 = *(uint32_u *)v769 & 0xfffffbff;
    *(ptr_u *)local_560 = local_6b1;
    *(ptr_u *)&local_560[8] = (void *)sub_143166c50;
    *(ptr_u *)&local_560[16] = (void *)sub_140004380;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[41] = ((uint64_u)(sub_141c86590(local_560, 0x839a0d20, 0)));
    v770 = ((struct s_141ef2910_334 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v768 - 1) << 3))));
    v771 = (struct s_141ef2910_336 *)sub_144f2e340(((void *)(*(uint64_u *)(v770->f0x80_64 + 32))), v770->f0x88_32);
    v772 = v771->f0xf08_16;
    v773 = (void *)v771->f0xf00_64;
    if (v772 != v771->f0xf0a_16) {
        v774 = v772;
        v775 = v773;
    } else {
        v775 = (void *)sub_144d9c140(8, ((uint64_t)v772 << 3) + 32);
        if (v772 != 0) {
            memcpy(v775, v773, (uint32_t)v772 << 3);
        }
        if (v773 != NULL) {
            sub_144d9c130(((uint64_t)(v773)));
        }
        v771->f0xf0a_16 = v772 + 4;
        v771->f0xf00_64 = (uint64_t)v775;
        v774 = v771->f0xf08_16;
        v768 = *(ptr_u *)&local_6b1[1];
    }
    v776 = *(uint64_u *)&local_6b1[9];
    v771->f0xf08_16 = v774 + 1;
    *(uint64_u *)(((char *)(v775)) + ((uint64_t)(uint16_t)v774 << 3)) = v776;
    v770->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v777 = ((struct s_141ef2910_337 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v768 - 1) << 3))));
    v777->f0xd8_32 = v777->f0xd8_32 & 0xfffffbff;
    v778 = (struct s_141ef2910_338 *)v777->f0xe8_64;
    if (v778 != NULL) {
        v779 = v778->f0x60_64;
        if (v779 != 0) {
            ((fn_t)v779)(((uint64_t)v778 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v778, 104);
    }
    v780 = (struct s_141ef2910_338 *)sub_144f97130(104);
    if (v780 != NULL) {
        v780->f0x50_64 = (uint64_t)sub_143166c70;
        v780->f0x58_64 = (uint64_t)sub_145955790;
        v780->f0x60_64 = (uint64_t)sub_140004380;
    }
    v781 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    v777->f0xe8_64 = (uint64_t)v780;
    v781->f0x484_32 = v781->f0x3c_32;
    *(uint64_u *)&local_6b1[17] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(v781)), 0x68bf224e)));
    *(ptr_u *)local_580 = local_6b1;
    *(ptr_u *)&local_580[8] = (void *)sub_143166ca0;
    *(ptr_u *)&local_580[16] = (void *)sub_140004380;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    v782 = (struct s_141c86590_16 *)sub_141c86590(local_580, 0x285529cc, 0);
    sub_1412ec180(88, 0, 1);
    v783 = v781->f0x3c_32 - 1;
    v784 = ((struct s_141ef2910_339 *)(*(ptr_u *)(v781->f0x40_64 + (v783 << 3))));
    v785 = (struct s_141ef2910_341 *)sub_144f2e340(((void *)(*(uint64_u *)(v784->f0x80_64 + 32))), v784->f0x88_32);
    v786 = v785->f0xf08_16;
    v787 = (void *)v785->f0xf00_64;
    if (v786 != v785->f0xf0a_16) {
        v788 = v786;
        v789 = v787;
    } else {
        v789 = (void *)sub_144d9c140(8, ((uint64_t)v786 << 3) + 32);
        if (v786 != 0) {
            memcpy(v789, v787, (uint32_t)v786 << 3);
        }
        if (v787 != NULL) {
            sub_144d9c130(((uint64_t)(v787)));
        }
        v790 = *(ptr_u *)&local_6b1[1];
        v785->f0xf0a_16 = v786 + 4;
        v785->f0xf00_64 = (uint64_t)v789;
        v788 = v785->f0xf08_16;
        v783 = *(uint32_u *)v790 - 1;
    }
    v791 = *(uint64_u *)&local_6b1[9];
    v785->f0xf08_16 = v788 + 1;
    *(uint64_u *)(((char *)(v789)) + ((uint64_t)(uint16_t)v788 << 3)) = v791;
    v784->f0xf6_8 = 1;
    v792 = ((struct s_141ef2910_342 *)(*(ptr_u *)(v7->f0x40_64 + (v783 << 3))));
    v793 = (struct s_141ef2910_344 *)sub_144f2e340(((void *)(*(uint64_u *)(v792->f0x80_64 + 32))), v792->f0x88_32);
    v794 = v793->f0xf08_16;
    v795 = (void *)v793->f0xf00_64;
    if (v794 != v793->f0xf0a_16) {
        v796 = v794;
        v797 = v795;
    } else {
        v797 = (void *)sub_144d9c140(8, ((uint64_t)v794 << 3) + 32);
        if (v794 != 0) {
            memcpy(v797, v795, (uint32_t)v794 << 3);
        }
        if (v795 != NULL) {
            sub_144d9c130(((uint64_t)(v795)));
        }
        v798 = *(ptr_u *)&local_6b1[1];
        v793->f0xf0a_16 = v794 + 4;
        v793->f0xf00_64 = (uint64_t)v797;
        v796 = v793->f0xf08_16;
        v783 = *(uint32_u *)v798 - 1;
    }
    v799 = *(uint64_u *)&local_6b1[41];
    v793->f0xf08_16 = v796 + 1;
    *(uint64_u *)(((char *)(v797)) + ((uint64_t)(uint16_t)v796 << 3)) = v799;
    v792->f0xf6_8 = 1;
    v800 = ((struct s_141ef2910_345 *)(*(ptr_u *)(v7->f0x40_64 + (v783 << 3))));
    v801 = (struct s_141ef2910_347 *)sub_144f2e340(((void *)(*(uint64_u *)(v800->f0x80_64 + 32))), v800->f0x88_32);
    v802 = v801->f0xf08_16;
    v803 = (void *)v801->f0xf00_64;
    if (v802 != v801->f0xf0a_16) {
        v804 = v802;
        v805 = v803;
    } else {
        v805 = (void *)sub_144d9c140(8, ((uint64_t)v802 << 3) + 32);
        if (v802 != 0) {
            memcpy(v805, v803, (uint32_t)v802 << 3);
        }
        if (v803 != NULL) {
            sub_144d9c130(((uint64_t)(v803)));
        }
        v806 = *(ptr_u *)&local_6b1[1];
        v801->f0xf0a_16 = v802 + 4;
        v801->f0xf00_64 = (uint64_t)v805;
        v804 = v801->f0xf08_16;
        v783 = *(uint32_u *)v806 - 1;
    }
    v807 = *(uint64_u *)&local_6b1[73];
    v801->f0xf08_16 = v804 + 1;
    *(uint64_u *)(((char *)(v805)) + ((uint64_t)(uint16_t)v804 << 3)) = v807;
    v800->f0xf6_8 = 1;
    v808 = ((struct s_141ef2910_348 *)(*(ptr_u *)(v7->f0x40_64 + (v783 << 3))));
    v809 = (struct s_141ef2910_350 *)sub_144f2e340(((void *)(*(uint64_u *)(v808->f0x80_64 + 32))), v808->f0x88_32);
    v810 = v809->f0xf08_16;
    v811 = (void *)v809->f0xf00_64;
    if (v810 != v809->f0xf0a_16) {
        v812 = v810;
        v813 = v811;
    } else {
        v813 = (void *)sub_144d9c140(8, ((uint64_t)v810 << 3) + 32);
        if (v810 != 0) {
            memcpy(v813, v811, (uint32_t)v810 << 3);
        }
        if (v811 != NULL) {
            sub_144d9c130(((uint64_t)(v811)));
        }
        v809->f0xf0a_16 = v810 + 4;
        v809->f0xf00_64 = (uint64_t)v813;
        v812 = v809->f0xf08_16;
    }
    v814 = *(uint64_u *)&local_6b1[17];
    v809->f0xf08_16 = v812 + 1;
    *(uint64_u *)(((char *)(v813)) + ((uint64_t)(uint16_t)v812 << 3)) = v814;
    v808->f0xf6_8 = 1;
    v815 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    v815->f0x4a0_64 = (uint64_t)v782;
    *(ptr_u *)local_5a0 = local_6b1;
    *(ptr_u *)&local_5a0[8] = (void *)sub_1406d8ca0;
    *(ptr_u *)&local_5a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_6b1[17] = ((uint64_u)(sub_141c86590(local_5a0, 0xb0d946b9, 0)));
    v816 = ((struct s_141ef2910_351 *)(*(ptr_u *)(v815->f0x40_64 + ((uint64_t)(v815->f0x3c_32 - 1) << 3))));
    v817 = (struct s_141ef2910_353 *)sub_144f2e340(((void *)(*(uint64_u *)(v816->f0x80_64 + 32))), v816->f0x88_32);
    v818 = v817->f0xf08_16;
    v819 = (void *)v817->f0xf00_64;
    if (v818 != v817->f0xf0a_16) {
        v820 = v818;
        v821 = v819;
    } else {
        v821 = (void *)sub_144d9c140(8, ((uint64_t)v818 << 3) + 32);
        if (v818 != 0) {
            memcpy(v821, v819, (uint32_t)v818 << 3);
        }
        if (v819 != NULL) {
            sub_144d9c130(((uint64_t)(v819)));
        }
        v817->f0xf0a_16 = v818 + 4;
        v817->f0xf00_64 = (uint64_t)v821;
        v820 = v817->f0xf08_16;
    }
    v822 = *(ptr_u *)&local_6b1[1];
    v817->f0xf08_16 = v820 + 1;
    *(ptr_u *)(((char *)(v821)) + ((uint64_t)(uint16_t)v820 << 3)) = v782;
    v816->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v823 = *(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v822 - 1) << 3)) + 216;
    *(uint32_u *)v823 = *(uint32_u *)v823 & 0xfffffbff;
    *(ptr_u *)local_5c0 = local_6b1;
    *(ptr_u *)&local_5c0[8] = (void *)sub_140c387a0;
    *(ptr_u *)&local_5c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    v824 = (struct s_141c86590_16 *)sub_141c86590(local_5c0, 0xc118e626, 0);
    v825 = ((struct s_141ef2910_355 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v822 - 1) << 3))));
    v826 = (struct s_141ef2910_357 *)sub_144f2e340(((void *)(*(uint64_u *)(v825->f0x80_64 + 32))), v825->f0x88_32);
    v827 = v826->f0xf08_16;
    v828 = (void *)v826->f0xf00_64;
    if (v827 != v826->f0xf0a_16) {
        v829 = v827;
        v830 = v828;
    } else {
        v830 = (void *)sub_144d9c140(8, ((uint64_t)v827 << 3) + 32);
        if (v827 != 0) {
            memcpy(v830, v828, (uint32_t)v827 << 3);
        }
        if (v828 != NULL) {
            sub_144d9c130(((uint64_t)(v828)));
        }
        v826->f0xf0a_16 = v827 + 4;
        v826->f0xf00_64 = (uint64_t)v830;
        v829 = v826->f0xf08_16;
        v822 = *(ptr_u *)&local_6b1[1];
    }
    v831 = *(uint64_u *)&local_6b1[17];
    v826->f0xf08_16 = v829 + 1;
    *(uint64_u *)(((char *)(v830)) + ((uint64_t)(uint16_t)v829 << 3)) = v831;
    v825->f0xf6_8 = 1;
    sub_1412ec180(17, 0, 0);
    v832 = ((struct s_141ef2910_358 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v822 - 1) << 3))));
    v832->f0xd8_32 = v832->f0xd8_32 & 0xfffffbff;
    v833 = (struct s_141ef2910_359 *)v832->f0xe8_64;
    if (v833 != NULL) {
        v834 = v833->f0x60_64;
        if (v834 != 0) {
            ((fn_t)v834)(((uint64_t)v833 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v833, 104);
    }
    v835 = (struct s_141ef2910_359 *)sub_144f97130(104);
    if (v835 != NULL) {
        v835->f0x50_64 = (uint64_t)sub_140604120;
        v835->f0x58_64 = (uint64_t)sub_140004380;
        v835->f0x60_64 = (uint64_t)sub_140004380;
    }
    v832->f0xe8_64 = (uint64_t)v835;
    sub_141794930(254);
    *(uint8_t *)(*(uint64_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v822 - 1) << 3)) + 244) = 0;
    *(ptr_u *)local_5e0 = local_6b1;
    *(ptr_u *)&local_5e0[8] = (void *)sub_143166cd0;
    *(ptr_u *)&local_5e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    sub_141c86590(local_5e0, 0x4b8fa355, 0);
    v836 = ((struct s_141ef2910_361 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v822 - 1) << 3))));
    v836->f0xd8_32 = v836->f0xd8_32 & 0xfffffbff;
    v837 = (struct s_141ef2910_362 *)v836->f0xe8_64;
    if (v837 != NULL) {
        v838 = v837->f0x60_64;
        if (v838 != 0) {
            ((fn_t)v838)(((uint64_t)v837 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v837, 104);
    }
    v839 = (struct s_141ef2910_362 *)sub_144f97130(104);
    if (v839 != NULL) {
        v839->f0x50_64 = (uint64_t)sub_143166d20;
        v839->f0x58_64 = (uint64_t)sub_140004380;
        v839->f0x60_64 = (uint64_t)sub_140004380;
    }
    v836->f0xe8_64 = (uint64_t)v839;
    v840 = *(uint32_u *)v822 - 1;
    v841 = ((struct s_141ef2910_363 *)(*(ptr_u *)(v7->f0x40_64 + (v840 << 3))));
    v842 = (struct s_141ef2910_365 *)sub_144f2e340(((void *)(*(uint64_u *)(v841->f0x80_64 + 32))), v841->f0x88_32);
    v843 = v842->f0xf08_16;
    v844 = (void *)v842->f0xf00_64;
    if (v843 != v842->f0xf0a_16) {
        v845 = v843;
        v846 = v844;
    } else {
        v846 = (void *)sub_144d9c140(8, ((uint64_t)v843 << 3) + 32);
        if (v843 != 0) {
            memcpy(v846, v844, (uint32_t)v843 << 3);
        }
        if (v844 != NULL) {
            sub_144d9c130(((uint64_t)(v844)));
        }
        v847 = *(ptr_u *)&local_6b1[1];
        v842->f0xf0a_16 = v843 + 4;
        v842->f0xf00_64 = (uint64_t)v846;
        v845 = v842->f0xf08_16;
        v840 = *(uint32_u *)v847 - 1;
    }
    v842->f0xf08_16 = v845 + 1;
    *(ptr_u *)(((char *)(v846)) + ((uint64_t)(uint16_t)v845 << 3)) = v824;
    v841->f0xf6_8 = 1;
    v848 = ((struct s_141ef2910_366 *)(*(ptr_u *)(v7->f0x40_64 + (v840 << 3))));
    v849 = (struct s_141ef2910_368 *)sub_144f2e340(((void *)(*(uint64_u *)(v848->f0x80_64 + 32))), v848->f0x88_32);
    v850 = v849->f0xf08_16;
    v851 = (void *)v849->f0xf00_64;
    if (v850 != v849->f0xf0a_16) {
        v852 = v850;
        v853 = v851;
        v854 = *(ptr_u *)&local_6b1[1];
    } else {
        v853 = (void *)sub_144d9c140(8, ((uint64_t)v850 << 3) + 32);
        v854 = *(ptr_u *)&local_6b1[1];
        if (v850 != 0) {
            memcpy(v853, v851, (uint32_t)v850 << 3);
        }
        if (v851 != NULL) {
            sub_144d9c130(((uint64_t)(v851)));
        }
        v849->f0xf0a_16 = v850 + 4;
        v849->f0xf00_64 = (uint64_t)v853;
        v852 = v849->f0xf08_16;
    }
    v855 = *(uint64_u *)&local_6b1[17];
    v849->f0xf08_16 = v852 + 1;
    *(uint64_u *)(((char *)(v853)) + ((uint64_t)(uint16_t)v852 << 3)) = v855;
    v848->f0xf6_8 = 1;
    sub_141794930(254);
    *(ptr_u *)local_600 = local_6b1;
    *(ptr_u *)&local_600[8] = (void *)sub_143166d30;
    *(ptr_u *)&local_600[16] = (void *)sub_145955790;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    sub_141c86590(local_600, 0xa8fc64cd, 0);
    v856 = ((struct s_141ef2910_369 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v854 - 1) << 3))));
    v856->f0xd8_32 = v856->f0xd8_32 & 0xfffffbff;
    v857 = (struct s_141ef2910_370 *)v856->f0xe8_64;
    if (v857 != NULL) {
        v858 = v857->f0x60_64;
        if (v858 != 0) {
            ((fn_t)v858)(((uint64_t)v857 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v857, 104);
    }
    v859 = (struct s_141ef2910_370 *)sub_144f97130(104);
    if (v859 != NULL) {
        v859->f0x50_64 = (uint64_t)sub_143166d80;
        v859->f0x58_64 = (uint64_t)sub_145955790;
        v859->f0x60_64 = (uint64_t)sub_140004380;
    }
    v856->f0xe8_64 = (uint64_t)v859;
    v860 = ((struct s_141ef2910_371 *)(*(ptr_u *)(v7->f0x40_64 + ((uint64_t)(*(uint32_u *)v854 - 1) << 3))));
    v861 = (struct s_141ef2910_373 *)sub_144f2e340(((void *)(*(uint64_u *)(v860->f0x80_64 + 32))), v860->f0x88_32);
    v862 = v861->f0xf08_16;
    v863 = (void *)v861->f0xf00_64;
    if (v862 != v861->f0xf0a_16) {
        v864 = v862;
        v865 = v863;
    } else {
        v865 = (void *)sub_144d9c140(8, ((uint64_t)v862 << 3) + 32);
        if (v862 != 0) {
            memcpy(v865, v863, (uint32_t)v862 << 3);
        }
        if (v863 != NULL) {
            sub_144d9c130(((uint64_t)(v863)));
        }
        v861->f0xf0a_16 = v862 + 4;
        v861->f0xf00_64 = (uint64_t)v865;
        v864 = v861->f0xf08_16;
    }
    v866 = *(uint64_u *)&local_6b1[9];
    v861->f0xf08_16 = v864 + 1;
    *(uint64_u *)(((char *)(v865)) + ((uint64_t)(uint16_t)v864 << 3)) = v866;
    v860->f0xf6_8 = 1;
    sub_141794930(254);
    v867 = ((struct class_1463cddf0 *)(*(ptr_u *)&local_6b1[33]));
    sub_1421c2730(((struct s_140141730_0 *)(v867)), ((struct class_146186550 *)(v867)), 0x382c967);
    sub_141794930(254);
    sub_140141810(((struct s_140141730_0 *)(v867)));
    sub_140141710();
    return;
}
