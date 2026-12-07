#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145804360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/task/ai_140699390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4880.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f48e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f4a10.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f52a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f77f70.h"
#include "americas/src/sub_story/game/renderer/renderer_142493310.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3a070.h"

void sub_145804360(void *a1)
{
    struct class_1465f4440 *v1;
    struct s_145804460_0 *v2;
    uint8_t local_21c[4];
    uint8_t local_218[256];
    uint8_t local_118[264];

    sub_144fab4b0(2);
    sub_1419f4df0(a1);
    sub_1458045b0();
    sub_1458044e0();
    sub_1414e7eb0(local_118, 256, ((void *)("DDS |")), 0x8080, 0, ((uint64_t)("helvetica dds file")));
    sub_1414e7eb0(local_218, 256, ((void *)("info face=\"HelveticaNeue LT 67 MdCn\" size=112 bold=0 italic=0 charset=\"\" unicode=1 stretchH=100 smooth=0 aa=1 padding=2,2,2,2 spacing=14,14 outline=0\r\ncommon lineHeight=112 base=91 scaleW=1024 scaleH=512 pages=1 packed=0 alphaChnl=0 redChnl=4 greenChnl=4 blueChnl=4\r\npage id=0 file=\"helvetica_sdf_0.png\"\r\nchars count=95\r\nchar id=32   x=999   y=175   width=7     height=5     xoffset=-3    yoffset=109   xadvance=23    page=0  chnl=15\r\nchar id=33   x=0     y=280   width=15    height=73    xoffset=6     yoffset=20    xadvance=27    page=0  chnl=15\r\nchar id=34   x=824   y=335   width=30    height=31    xoffset=5     yoffset=20    xadvance=41    page=0  chnl=15\r\nchar id=35   x=469   y=268   width=50    height=70    xoffset=-2    yoffset=23    xadvance=46    page=0  chnl=15\r\nchar id=36   x=279   y=0     width=48    height=88    xoffset=-1    yoffset=14    xadvance=46    page=0  chnl=15\r\nchar id=37   x=484   y=89    width=69    height=73    xoffset=2     yoffset=21    xadvance=73    page=0  chnl=15\r\nchar id=38   x=922   y=0     width=56    height=74    xoffset=0     yoffset=20    xadvance=55    page=0  chnl=15\r\nchar id=39   x=798   y=335   width=12    height=32    xoffset=6     yoffset=20    xadvance=23    page=0  chnl=15\r\nchar id=40   x=86    y=0     width=26    height=91    xoffset=1     yoffset=20    xadvance=25    page=0  chnl=15\r\nchar id=41   x=126   y=0     width=26    height=91    xoffset=-2    yoffset=20    xadvance=25    page=0  chnl=15\r\nchar id=42   x=652   y=335   width=37    height=36    xoffset=-1    yoffset=20    xadvance=36    page=0  chnl=15\r\nchar id=43   x=521   y=352   width=52    height=52    xoffset=3     yoffset=41    xadvance=58    page=0  chnl=15\r\nchar id=44   x=769   y=335   width=15    height=32    xoffset=4     yoffset=76    xadvance=23    page=0  chnl=15\r\nchar id=45   x=0     y=438   width=29    height=13    xoffset=2     yoffset=57    xadvance=34    page=0  chnl=15\r\nchar id=46   x=965   y=334   width=15    height=17    xoffset=4     yoffset=76    xadvance=23    page=0  chnl=15\r\nchar id=47   x=800   y=0     width=34    height=75    xoffset=-3    yoffset=19    xadvance=28    page=0  chnl=15\r\nchar id=48   x=660   y=176   width=44    height=73    xoffset=1     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=49   x=264   y=280   width=29    height=72    xoffset=4     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=50   x=150   y=280   width=44    height=72    xoffset=1     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=51   x=544   y=176   width=44    height=73    xoffset=1     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=52   x=307   y=277   width=46    height=71    xoffset=0     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=53   x=367   y=269   width=44    height=71    xoffset=1     yoffset=23    xadvance=46    page=0  chnl=15\r\nchar id=54   x=246   y=193   width=46    height=73    xoffset=0     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=55   x=533   y=263   width=43    height=70    xoffset=2     yoffset=23    xadvance=46    page=0  chnl=15\r\nchar id=56   x=366   y=182   width=46    height=73    xoffset=0     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=57   x=306   y=190   width=46    height=73    xoffset=0     yoffset=21    xadvance=46    page=0  chnl=15\r\nchar id=58   x=492   y=352   width=15    height=53    xoffset=4     yoffset=40    xadvance=23    page=0  chnl=15\r\nchar id=59   x=590   y=263   width=15    height=68    xoffset=4     yoffset=40    xadvance=23    page=0  chnl=15\r\nchar id=60   x=426   y=354   width=52    height=55    xoffset=3     yoffset=39    xadvance=58    page=0  chnl=15\r\nchar id=61   x=703   y=335   width=52    height=32    xoffset=3     yoffset=51    xadvance=58    page=0  chnl=15\r\nchar id=62   x=360   y=362   width=52    height=55    xoffset=3     yoffset=39    xadvance=58    page=0  chnl=15\r\nchar id=63   x=286   y=102   width=42    height=74    xoffset=1     yoffset=19    xadvance=44    page=0  chnl=15\r\nchar id=64   x=406   y=0     width=75    height=75    xoffset=1     yoffset=19    xadvance=77    page=0  chnl=15\r\nchar id=65   x=643   y=89    width=56    height=73    xoffset=-3    yoffset=20    xadvance=50    page=0  chnl=15\r\nchar id=66   x=124   y=193   width=47    height=73    xoffset=4     yoffset=20    xadvance=52    page=0  chnl=15\r\nchar id=67   x=620   y=0     width=48    height=75    xoffset=2     yoffset=19    xadvance=50    page=0  chnl=15\r\nchar id=68   x=185   y=193   width=47    height=73    xoffset=4     yoffset=20    xadvance=53    page=0  chnl=15\r\nchar id=69   x=775   y=176   width=42    height=73    xoffset=4     yoffset=20    xadvance=46    page=0  chnl=15\r\nchar id=70   x=831   y=176   width=41    height=73    xoffset=4     yoffset=20    xadvance=44    page=0  chnl=15\r\nchar id=71   x=682   y=0     width=48    height=75    xoffset=2     yoffset=19    xadvance=52    page=0  chnl=15\r\nchar id=72   x=90    y=280   width=46    height=72    xoffset=4     yoffset=21    xadvance=53    page=0  chnl=15\r\nchar id=73   x=992   y=0     width=15    height=73    xoffset=3     yoffset=20    xadvance=21    page=0  chnl=15\r\nchar id=74   x=342   y=94    width=40    height=74    xoffset=0     yoffset=20    xadvance=43    page=0  chnl=15\r\nchar id=75   x=909   y=89    width=50    height=73    xoffset=4     yoffset=20    xadvance=50    page=0  chnl=15\r\nchar id=76   x=208   y=280   width=42    height=72    xoffset=2     yoffset=21    xadvance=43    page=0  chnl=15\r\nchar id=77   x=567   y=89    width=62    height=73    xoffset=4     yoffset=20    xadvance=69    page=0  chnl=15\r\nchar id=78   x=62    y=193   width=48    height=73    xoffset=4     yoffset=20    xadvance=55    page=0  chnl=15\r\nchar id=79   x=495   y=0     width=49    height=75    xoffset=2     yoffset=19    xadvance=53    page=0  chnl=15\r\nchar id=80   x=602   y=176   width=44    height=73    xoffset=4     yoffset=20    xadvance=48    page=0  chnl=15\r\nchar id=81   x=341   y=0     width=51    height=80    xoffset=2     yoffset=19    xadvance=53    page=0  chnl=15\r\nchar id=82   x=0     y=193   width=48    height=73    xoffset=4     yoffset=20    xadvance=52    page=0  chnl=15\r\nchar id=83   x=558   y=0     width=48    height=75    xoffset=1     yoffset=19    xadvance=50    page=0  chnl=15\r\nchar id=84   x=29    y=280   width=47    height=72    xoffset=-1    yoffset=20    xadvance=44    page=0  chnl=15\r\nchar id=85   x=0     y=105   width=46    height=74    xoffset=3     yoffset=20    xadvance=52    page=0  chnl=15\r\nchar id=86   x=844   y=89    width=51    height=73    xoffset=-2    yoffset=20    xadvance=46    page=0  chnl=15\r\nchar id=87   x=396   y=94    width=74    height=73    xoffset=-1    yoffset=20    xadvance=71    page=0  chnl=15\r\nchar id=88   x=713   y=89    width=52    height=73    xoffset=-2    yoffset=20    xadvance=48    page=0  chnl=15\r\nchar id=89   x=779   y=89    width=51    height=73    xoffset=-3    yoffset=20    xadvance=46    page=0  chnl=15\r\nchar id=90   x=426   y=181   width=45    height=73    xoffset=0     yoffset=20    xadvance=44    page=0  chnl=15\r\nchar id=91   x=166   y=0     width=24    height=91    xoffset=5     yoffset=20    xadvance=27    page=0  chnl=15\r\nchar id=92   x=848   y=0     width=34    height=75    xoffset=-3    yoffset=19    xadvance=28    page=0  chnl=15\r\nchar id=93   x=204   y=0     width=24    height=91    xoffset=-3    yoffset=20    xadvance=27    page=0  chnl=15\r\nchar id=94   x=587   y=347   width=51    height=44    xoffset=3     yoffset=22    xadvance=58    page=0  chnl=15\r\nchar id=95   x=43    y=438   width=52    height=9     xoffset=-2    yoffset=96    xadvance=48    page=0  chnl=15\r\nchar id=96   x=930   y=334   width=21    height=18    xoffset=-3    yoffset=17    xadvance=21    page=0  chnl=15\r\nchar id=97   x=619   y=263   width=44    height=58    xoffset=1     yoffset=36    xadvance=44    page=0  chnl=15\r\nchar id=98   x=230   y=105   width=42    height=74    xoffset=3     yoffset=20    xadvance=46    page=0  chnl=15\r\nchar id=99   x=790   y=263   width=41    height=58    xoffset=1     yoffset=36    xadvance=43    page=0  chnl=15\r\nchar id=100  x=60    y=105   width=43    height=74    xoffset=1     yoffset=20    xadvance=46    page=0  chnl=15\r\nchar id=101  x=734   y=263   width=42    height=58    xoffset=1     yoffset=36    xadvance=44    page=0  chnl=15\r\nchar id=102  x=973   y=88    width=30    height=73    xoffset=-1    yoffset=20    xadvance=27    page=0  chnl=15\r\nchar id=103  x=744   y=0     width=42    height=75    xoffset=2     yoffset=36    xadvance=46    page=0  chnl=15\r\nchar id=104  x=886   y=176   width=41    height=73    xoffset=3     yoffset=20    xadvance=46    page=0  chnl=15\r\nchar id=105  x=970   y=176   width=15    height=73    xoffset=3     yoffset=20    xadvance=21    page=0  chnl=15\r\nchar id=106  x=242   y=0     width=23    height=91    xoffset=-5    yoffset=20    xadvance=21    page=0  chnl=15\r\nchar id=107  x=485   y=176   width=45    height=73    xoffset=3     yoffset=20    xadvance=44    page=0  chnl=15\r\nchar id=108  x=941   y=176   width=15    height=73    xoffset=3     yoffset=20    xadvance=21    page=0  chnl=15\r\nchar id=109  x=899   y=263   width=65    height=57    xoffset=3     yoffset=36    xadvance=71    page=0  chnl=15\r\nchar id=110  x=0     y=367   width=41    height=57    xoffset=3     yoffset=36    xadvance=46    page=0  chnl=15\r\nchar id=111  x=677   y=263   width=43    height=58    xoffset=1     yoffset=36    xadvance=44    page=0  chnl=15\r\nchar id=112  x=174   y=105   width=42    height=74    xoffset=3     yoffset=36    xadvance=46    page=0  chnl=15\r\nchar id=113  x=117   y=105   width=43    height=74    xoffset=1     yoffset=36    xadvance=46    page=0  chnl=15\r\nchar id=114  x=978   y=263   width=30    height=57    xoffset=3     yoffset=36    xadvance=30    page=0  chnl=15\r\nchar id=115  x=845   y=263   width=40    height=58    xoffset=0     yoffset=36    xadvance=41    page=0  chnl=15\r\nchar id=116  x=425   y=269   width=30    height=71    xoffset=-2    yoffset=22    xadvance=27    page=0  chnl=15\r\nchar id=117  x=55    y=366   width=41    height=57    xoffset=3     yoffset=37    xadvance=46    page=0  chnl=15\r\nchar id=118  x=250   y=366   width=43    height=56    xoffset=-1    yoffset=37    xadvance=41    page=0  chnl=15\r\nchar id=119  x=110   y=366   width=67    height=56    xoffset=-1    yoffset=37    xadvance=66    page=0  chnl=15\r\nchar id=120  x=191   y=366   width=45    height=56    xoffset=-2    yoffset=37    xadvance=41    page=0  chnl=15\r\nchar id=121  x=718   y=176   width=43    height=73    xoffset=-1    yoffset=38    xadvance=41    page=0  chnl=15\r\nchar id=122  x=307   y=362   width=39    height=56    xoffset=0     yoffset=37    xadvance=39    page=0  chnl=15\r\nchar id=123  x=0     y=0     width=29    height=91    xoffset=-1    yoffset=20    xadvance=27    page=0  chnl=15\r\nchar id=124  x=896   y=0     width=12    height=75    xoffset=5     yoffset=19    xadvance=21    page=0  chnl=15\r\nchar id=125  x=43    y=0     width=29    height=91    xoffset=-2    yoffset=20    xadvance=27    page=0  chnl=15\r\nchar id=126  x=868   y=335   width=48    height=19    xoffset=5     yoffset=57    xadvance=58    page=0  chnl=15\r\nkernings count=137\r\nkerning first=32  second=65  amount=-3  \r\nkerning first=32  second=84  amount=-3  \r\nkerning first=32  second=86  amount=-3  \r\nkerning first=32  second=87  amount=-3  \r\nkerning first=32  second=89  amount=-3  \r\nkerning first=32  second=89  amount=-3  \r\nkerning first=32  second=87  amount=-3  \r\nkerning first=44  second=32  amount=-3  \r\nkerning first=32  second=86  amount=-3  \r\nkerning first=32  second=84  amount=-3  \r\nkerning first=32  second=65  amount=-3  \r\nkerning first=121 second=46  amount=-7  \r\nkerning first=58  second=32  amount=-3  \r\nkerning first=65  second=84  amount=-5  \r\nkerning first=65  second=86  amount=-3  \r\nkerning first=65  second=87  amount=-3  \r\nkerning first=65  second=89  amount=-5  \r\nkerning first=65  second=118 amount=-2  \r\nkerning first=65  second=119 amount=-2  \r\nkerning first=65  second=121 amount=-2  \r\nkerning first=121 second=44  amount=-7  \r\nkerning first=119 second=97  amount=-1  \r\nkerning first=66  second=44  amount=-3  \r\nkerning first=66  second=46  amount=-3  \r\nkerning first=67  second=44  amount=-2  \r\nkerning first=67  second=46  amount=-2  \r\nkerning first=68  second=44  amount=-4  \r\nkerning first=68  second=46  amount=-4  \r\nkerning first=68  second=89  amount=-2  \r\nkerning first=70  second=44  amount=-12 \r\nkerning first=70  second=46  amount=-12 \r\nkerning first=70  second=65  amount=-3  \r\nkerning first=71  second=44  amount=-2  \r\nkerning first=71  second=46  amount=-2  \r\nkerning first=74  second=44  amount=-4  \r\nkerning first=74  second=46  amount=-4  \r\nkerning first=76  second=84  amount=-9  \r\nkerning first=76  second=86  amount=-7  \r\nkerning first=76  second=87  amount=-7  \r\nkerning first=76  second=89  amount=-9  \r\nkerning first=76  second=121 amount=-3  \r\nkerning first=119 second=46  amount=-5  \r\nkerning first=119 second=44  amount=-5  \r\nkerning first=78  second=44  amount=-2  \r\nkerning first=78  second=46  amount=-2  \r\nkerning first=79  second=44  amount=-4  \r\nkerning first=79  second=46  amount=-4  \r\nkerning first=79  second=65  amount=-2  \r\nkerning first=79  second=84  amount=-3  \r\nkerning first=79  second=86  amount=-2  \r\nkerning first=79  second=88  amount=-2  \r\nkerning first=79  second=89  amount=-4  \r\nkerning first=80  second=44  amount=-14 \r\nkerning first=80  second=46  amount=-14 \r\nkerning first=80  second=65  amount=-3  \r\nkerning first=81  second=44  amount=-2  \r\nkerning first=81  second=46  amount=-2  \r\nkerning first=82  second=84  amount=-2  \r\nkerning first=82  second=89  amount=-2  \r\nkerning first=83  second=44  amount=-3  \r\nkerning first=83  second=46  amount=-3  \r\nkerning first=84  second=44  amount=-9  \r\nkerning first=84  second=45  amount=-7  \r\nkerning first=84  second=46  amount=-9  \r\nkerning first=84  second=58  amount=-7  \r\nkerning first=84  second=59  amount=-7  \r\nkerning first=84  second=65  amount=-5  \r\nkerning first=84  second=79  amount=-3  \r\nkerning first=84  second=97  amount=-7  \r\nkerning first=84  second=101 amount=-7  \r\nkerning first=84  second=105 amount=-2  \r\nkerning first=84  second=111 amount=-7  \r\nkerning first=84  second=114 amount=-7  \r\nkerning first=84  second=117 amount=-7  \r\nkerning first=84  second=119 amount=-7  \r\nkerning first=84  second=121 amount=-7  \r\nkerning first=85  second=44  amount=-3  \r\nkerning first=85  second=46  amount=-3  \r\nkerning first=86  second=44  amount=-9  \r\nkerning first=86  second=45  amount=-2  \r\nkerning first=86  second=46  amount=-9  \r\nkerning first=86  second=58  amount=-2  \r\nkerning first=86  second=59  amount=-2  \r\nkerning first=86  second=65  amount=-3  \r\nkerning first=86  second=97  amount=-2  \r\nkerning first=86  second=101 amount=-2  \r\nkerning first=86  second=111 amount=-2  \r\nkerning first=86  second=117 amount=-2  \r\nkerning first=87  second=44  amount=-7  \r\nkerning first=87  second=45  amount=-2  \r\nkerning first=87  second=46  amount=-7  \r\nkerning first=87  second=65  amount=-3  \r\nkerning first=87  second=97  amount=-2  \r\nkerning first=87  second=101 amount=-2  \r\nkerning first=87  second=111 amount=-2  \r\nkerning first=87  second=121 amount=-2  \r\nkerning first=89  second=44  amount=-11 \r\nkerning first=89  second=45  amount=-7  \r\nkerning first=89  second=46  amount=-11 \r\nkerning first=89  second=58  amount=-3  \r\nkerning first=89  second=59  amount=-3  \r\nkerning first=89  second=65  amount=-5  \r\nkerning first=89  second=79  amount=-4  \r\nkerning first=89  second=83  amount=-2  \r\nkerning first=89  second=97  amount=-5  \r\nkerning first=89  second=101 amount=-5  \r\nkerning first=89  second=105 amount=-2  \r\nkerning first=89  second=111 amount=-5  \r\nkerning first=89  second=117 amount=-5  \r\nkerning first=118 second=97  amount=-1  \r\nkerning first=98  second=44  amount=-3  \r\nkerning first=98  second=46  amount=-3  \r\nkerning first=98  second=121 amount=-1  \r\nkerning first=99  second=44  amount=-3  \r\nkerning first=99  second=46  amount=-3  \r\nkerning first=118 second=46  amount=-7  \r\nkerning first=118 second=44  amount=-7  \r\nkerning first=99  second=121 amount=-2  \r\nkerning first=114 second=121 amount=2   \r\nkerning first=101 second=44  amount=-3  \r\nkerning first=101 second=46  amount=-3  \r\nkerning first=114 second=118 amount=2   \r\nkerning first=102 second=44  amount=-3  \r\nkerning first=102 second=46  amount=-3  \r\nkerning first=114 second=113 amount=-1  \r\nkerning first=114 second=110 amount=1   \r\nkerning first=103 second=44  amount=-2  \r\nkerning first=103 second=46  amount=-2  \r\nkerning first=103 second=114 amount=1   \r\nkerning first=114 second=109 amount=1   \r\nkerning first=114 second=46  amount=-9  \r\nkerning first=114 second=45  amount=-5  \r\nkerning first=114 second=44  amount=-9  \r\nkerning first=111 second=44  amount=-2  \r\nkerning first=111 second=46  amount=-2  \r\nkerning first=112 second=46  amount=-2  \r\nkerning first=112 second=44  amount=-2  \r\n")), 0x421d, 0, ((uint64_t)("helvetica font file")));
    v1 = (struct class_1465f4440 *)sub_1419f4a10(local_118, local_21c);
    *(uint64_u *)&g_1475eae90 = sub_1419f52a0(local_218, v1);
    ((struct class_1465f4440 *)(v1))->vf2();
    v2 = (struct s_145804460_0 *)sub_144f97130(72);
    if (v2 != NULL) {
        sub_145804460(v2);
    }
    *(ptr_u *)&g_14760aee0 = v2;
    *(uint64_u *)&g_14760aee8 = sub_1419f48e0(4, 4);
    sub_1458044a0();
    return;
}

struct s_145804460_0 *sub_145804460(struct s_145804460_0 *a1)
{
    sub_144daa2b0(a1);
    sub_144daa2b0(((char *)((void *)a1)) + 8);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 36) = v256(0, 0, 0, 0);
    a1->f0x10_64 = sub_145b3a110();
    return a1;
}

void sub_1458044a0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_1475e8eb0 != 0) {
        v1 = atomic_add32((uint64_t)&g_1475e8eb0, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)&g_1475e8eb8)));
        }
        *(uint32_u *)&g_1475e8eb0 = 0;
    }
    return;
}

void sub_1458044e0(void)
{
    struct s_1458044e0_32 *v1;
    struct s_1458044e0_33 *v2;
    void *v3;
    uint64_t v4;
    uint8_t local_6c[36];
    uint8_t local_48[64];

    if (*(uint64_u *)&g_1475eae80 == 0) {
        sub_1414e7eb0(local_48, 64, &g_146891a30, 3964, 0, ((uint64_t)(&g_14678d1bb)));
        v1 = (struct s_1458044e0_32 *)sub_141adcc20(local_48, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v2 = (struct s_1458044e0_33 *)v1->f0xc68_64;
        v3 = (void *)v1->f0xc78_64;
        *(uint64_u *)&g_1475eae80 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)((v2->f0x0_32 >> 15) & 0x1ff) << 3));
        v4 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)((v2->f0x4_32 >> 15) & 0x1ff) << 3));
        *(uint64_u *)local_6c = 0x1010100;
        *(uint32_u *)&local_6c[8] = 0x150101;
        *(uint128_u *)&local_6c[12] = 0;
        *(uint64_u *)&g_1475eae88 = v4;
        *(uint64_u *)&local_6c[28] = 0x4140000000000000;
        ((int32_t (*)(FD_ANYARGS))sub_1412b9300)(local_6c, 15);
        *(uint16_u *)&local_6c[10] = 0;
        sub_1412b9300(((struct s_140008d40_0 *)(local_6c)));
    }
    return;
}

void sub_1458045b0(void)
{
    struct s_1458045b0_32 *v1;
    float v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21;
    struct s_1458045b0_33 *v4;
    struct s_1458045b0_34 *v7;
    struct s_1458045b0_35 *v10;
    struct s_1458045b0_36 *v13;
    struct s_1458045b0_37 *v16;
    struct s_1458045b0_38 *v19;
    uint8_t local_c0[37];
    uint8_t local_98[128];

    if (*(uint8_t *)&g_1475e8ee8 == 0) {
        v1 = (struct s_1458045b0_32 *)sub_144f97130(1840);
        sub_1451d17a0(v1);
        sub_1458048d0(v1);
        v2 = v1->f0x71c_f32;
        v3 = v1->f0x718_f32;
        sub_145432060(v1, v3, v3 + v1->f0x720_f32, v2 + v1->f0x724_f32, v2, 0, 0x3f800000);
        *(ptr_u *)&g_1487669c0 = v1;
        v4 = (struct s_1458045b0_33 *)sub_144f97130(1840);
        sub_1451d17a0(v4);
        sub_1458048d0(v4);
        v5 = v4->f0x71c_f32;
        v6 = v4->f0x718_f32;
        sub_145432060(v4, v6, v6 + v4->f0x720_f32, v5 + v4->f0x724_f32, v5, 0, 0x3f800000);
        *(ptr_u *)&g_1487669c8 = v4;
        v7 = (struct s_1458045b0_34 *)sub_144f97130(1840);
        sub_1451d17a0(v7);
        sub_1458048d0(v7);
        v8 = v7->f0x71c_f32;
        v9 = v7->f0x718_f32;
        sub_145432060(v7, v9, v9 + v7->f0x720_f32, v8 + v7->f0x724_f32, v8, 0, 0x3f800000);
        *(ptr_u *)&g_1487669d0 = v7;
        v10 = (struct s_1458045b0_35 *)sub_144f97130(1840);
        sub_1451d17a0(v10);
        sub_1458048d0(v10);
        v11 = v10->f0x71c_f32;
        v12 = v10->f0x718_f32;
        sub_145432060(v10, v12, v12 + v10->f0x720_f32, v11 + v10->f0x724_f32, v11, 0, 0x3f800000);
        *(ptr_u *)&g_1487669d8 = v10;
        v13 = (struct s_1458045b0_36 *)sub_144f97130(1840);
        sub_1451d17a0(v13);
        sub_1458048d0(v13);
        v14 = v13->f0x71c_f32;
        v15 = v13->f0x718_f32;
        sub_145432060(v13, v15, v15 + v13->f0x720_f32, v14 + v13->f0x724_f32, v14, 0, 0x3f800000);
        *(ptr_u *)&g_1487669e0 = v13;
        v16 = (struct s_1458045b0_37 *)sub_144f97130(1840);
        sub_1451d17a0(v16);
        sub_1458048d0(v16);
        v17 = v16->f0x71c_f32;
        v18 = v16->f0x718_f32;
        sub_145432060(v16, v18, v18 + v16->f0x720_f32, v17 + v16->f0x724_f32, v17, 0, 0x3f800000);
        *(ptr_u *)&g_1487669e8 = v16;
        v19 = (struct s_1458045b0_38 *)sub_144f97130(1840);
        sub_1451d17a0(v19);
        sub_1458048d0(v19);
        v20 = v19->f0x71c_f32;
        v21 = v19->f0x718_f32;
        sub_145432060(v19, v21, v21 + v19->f0x720_f32, v20 + v19->f0x724_f32, v20, 0, 0x3f800000);
        *(ptr_u *)&g_1487669f0 = v19;
        *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(ptr_u *)local_c0 = local_98;
        *(uint64_u *)&local_c0[8] = 128;
        *(uint128_u *)&local_c0[16] = 0;
        *(uint64_u *)&local_c0[29] = 0;
        sub_140b69420(((struct class_1461e0350 *)(&g_1475e8ef0)), 8, 16, 0, ((uint64_t)(local_c0)), 4, 0);
        *(uint8_t *)&g_1475e8ee8 = 1;
    }
    return;
}

void sub_1458048d0(struct s_1451d1b40_0 *a1)
{
    uint8_t local_18[24];

    *(uint128_u *)local_18 = insert128(0, (uint64_t)v_sitof32x4((uint128_t)*(uint64_u *)&g_14a9438ec), 64, 64);
    *(uint64_u *)&local_18[16] = 0x3f80000000000000;
    sub_1451d1b40(a1, ((struct s_140001830_35 *)(local_18)));
    return;
}
