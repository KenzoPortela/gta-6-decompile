#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36780.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1458bdaf0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf840.h"
#include "americas/src/sub_story/game/text/text_1458bf8a0.h"
#include "americas/src/sub_story/game/text/text_1458ccfc0.h"
#include "americas/src/sub_story/game/text/text_1458cd030.h"
#include "americas/src/sub_story/game/peds/peds_1459e1350.h"
#include "americas/src/sub_story/game/scene/scene_145a0f940.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62790.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc000.h"
#include "americas/src/sub_story/game/renderer/renderer_145afef40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e976b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e97720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e97780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e977e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e97840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e97850.h"
#include "americas/src/sub_story/game/peds/peds_145e978b0.h"
#include "americas/src/sub_story/game/peds/peds_145e978c0.h"
#include "americas/src/sub_story/game/peds/peds_145e97920.h"
#include "americas/src/sub_story/game/peds/peds_145e97980.h"
#include "americas/src/sub_story/game/peds/peds_145e979b0.h"
#include "americas/src/sub_story/game/peds/peds_145e97a20.h"
#include "americas/src/sub_story/game/text/text_145e97a90.h"
#include "americas/src/sub_story/game/text/text_145e97af0.h"
#include "americas/src/sub_story/game/text/text_145e97b50.h"

uint64_t sub_145f36780(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14abb6498 = (void *)sub_1458bdb10;
    *(ptr_u *)&g_14abb64a8 = (void *)sub_145acc080;
    *(ptr_u *)&g_14abb64c8 = (void *)sub_1458bdb60;
    *(ptr_u *)&g_14abb64b0 = (void *)&g_14abb6498;
    *(ptr_u *)&g_14abb64e8 = (void *)sub_145a0fa90;
    *(ptr_u *)&g_14abb6508 = (void *)sub_145a0fb30;
    *(ptr_u *)&g_14abb64b8 = (void *)sub_145acc000;
    *(ptr_u *)&g_14abb6528 = (void *)sub_145a0fbd0;
    *(ptr_u *)&g_14abb6548 = (void *)sub_145e976b0;
    *(ptr_u *)&g_14abb64d0 = (void *)&g_14abb64b8;
    *(ptr_u *)&g_14abb6568 = (void *)sub_145e97780;
    *(uint64_u *)&g_14abb64a0 = v1;
    *(ptr_u *)&g_14abb6588 = (void *)sub_145e97840;
    *(ptr_u *)&g_14abb64d8 = (void *)sub_145a0fa40;
    *(ptr_u *)&g_14abb64c0 = (void *)&g_14abb64a8;
    *(ptr_u *)&g_14abb65a8 = (void *)sub_145a62890;
    *(ptr_u *)&g_14abb65d0 = (void *)sub_145e97850;
    *(ptr_u *)&g_14abb64f0 = (void *)&g_14abb64d8;
    *(ptr_u *)&g_14abb64e0 = (void *)&g_14abb64c8;
    *(ptr_u *)&g_14abb65f0 = (void *)sub_145e978c0;
    *(ptr_u *)&g_14abb6628 = (void *)sub_1459e1900;
    *(ptr_u *)&g_14abb64f8 = (void *)sub_145a0fae0;
    *(ptr_u *)&g_14abb6500 = (void *)&g_14abb64e8;
    *(ptr_u *)&g_14abb6630 = (void *)&g_14abb6600;
    *(ptr_u *)&g_14abb6638 = (void *)sub_1459e1680;
    *(ptr_u *)&g_14abb6510 = (void *)&g_14abb64f8;
    *(ptr_u *)&g_14abb6668 = (void *)sub_1459e16d0;
    *(ptr_u *)&g_14abb6518 = (void *)sub_145a0fb80;
    *(ptr_u *)&g_14abb6520 = (void *)&g_14abb6508;
    *(ptr_u *)&g_14abb6678 = (void *)sub_1459e1a90;
    *(ptr_u *)&g_14abb6530 = (void *)&g_14abb6518;
    *(ptr_u *)&g_14abb66a8 = (void *)sub_1459e1770;
    *(ptr_u *)&g_14abb6538 = (void *)sub_145a0f940;
    *(ptr_u *)&g_14abb6540 = (void *)&g_14abb6528;
    *(ptr_u *)&g_14abb66b8 = (void *)sub_1459e1b50;
    *(ptr_u *)&g_14abb6550 = (void *)&g_14abb6538;
    *(ptr_u *)&g_14abb66e8 = (void *)sub_1459e1fa0;
    *(ptr_u *)&g_14abb6558 = (void *)sub_145e97720;
    *(ptr_u *)&g_14abb6560 = (void *)&g_14abb6548;
    *(ptr_u *)&g_14abb66f8 = (void *)sub_1459e1ff0;
    *(ptr_u *)&g_14abb6570 = (void *)&g_14abb6558;
    *(ptr_u *)&g_14abb6728 = (void *)sub_1459e17c0;
    *(ptr_u *)&g_14abb6578 = (void *)sub_145e977e0;
    *(ptr_u *)&g_14abb6580 = (void *)&g_14abb6568;
    *(ptr_u *)&g_14abb6738 = (void *)sub_1459e1c10;
    *(ptr_u *)&g_14abb6590 = (void *)&g_14abb6578;
    *(ptr_u *)&g_14abb6768 = (void *)sub_1459e1c60;
    *(ptr_u *)&g_14abb6598 = (void *)sub_145a62910;
    *(ptr_u *)&g_14abb65a0 = (void *)&g_14abb6588;
    *(ptr_u *)&g_14abb6778 = (void *)sub_1459e1860;
    *(ptr_u *)&g_14abb65b0 = (void *)&g_14abb6598;
    *(ptr_u *)&g_14abb67a8 = (void *)sub_1459e1da0;
    *(ptr_u *)&g_14abb65c0 = (void *)sub_145a62830;
    *(ptr_u *)&g_14abb65c8 = (void *)&g_14abb65a8;
    *(ptr_u *)&g_14abb67b8 = (void *)sub_1459e18b0;
    *(ptr_u *)&g_14abb65d8 = (void *)&g_14abb65c0;
    *(ptr_u *)&g_14abb67e8 = (void *)sub_145e97990;
    *(ptr_u *)&g_14abb65e0 = (void *)sub_145e978b0;
    *(ptr_u *)&g_14abb65e8 = (void *)&g_14abb65d0;
    *(ptr_u *)&g_14abb67f8 = (void *)sub_145e979a0;
    *(ptr_u *)&g_14abb65f8 = (void *)&g_14abb65e0;
    *(ptr_u *)&g_14abb6848 = (void *)sub_1459e1350;
    *(ptr_u *)&g_14abb6600 = (void *)sub_145e97920;
    *(ptr_u *)&g_14abb6608 = (void *)&g_14abb65f0;
    *(ptr_u *)&g_14abb6860 = (void *)sub_1458bf840;
    *(uint64_u *)&g_14abb6618 = 0;
    *(ptr_u *)&g_14abb6620 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb6640 = (void *)&g_14abb6628;
    *(uint64_u *)&g_14abb6808 = 0;
    *(ptr_u *)&g_14abb68a8 = (void *)sub_145e97af0;
    *(ptr_u *)&g_14abb6648 = (void *)sub_1459e19d0;
    *(ptr_u *)&g_14abb6650 = (void *)&g_14abb6638;
    *(ptr_u *)&g_14abb6810 = (void *)sub_140004380;
    *(ptr_u *)&g_14abb68c0 = (void *)sub_1458cd040;
    *(ptr_u *)&g_14abb6658 = (void *)sub_1459e1960;
    *(ptr_u *)&g_14abb6670 = (void *)&g_14abb6658;
    *(ptr_u *)&g_14abb6660 = (void *)&g_14abb6648;
    *(ptr_u *)&g_14abb6818 = (void *)sub_145a62790;
    *(ptr_u *)&g_14abb68f0 = (void *)sub_1458bf8b0;
    *(ptr_u *)&g_14abb6688 = (void *)sub_1459e1a20;
    *(ptr_u *)&g_14abb6690 = (void *)&g_14abb6678;
    *(ptr_u *)&g_14abb6680 = (void *)&g_14abb6668;
    *(ptr_u *)&g_14abb6698 = (void *)sub_1459e1720;
    *(ptr_u *)&g_14abb66b0 = (void *)&g_14abb6698;
    *(ptr_u *)&g_14abb66a0 = (void *)&g_14abb6688;
    *(ptr_u *)&g_14abb66c8 = (void *)sub_1459e1ae0;
    *(ptr_u *)&g_14abb66d0 = (void *)&g_14abb66b8;
    *(ptr_u *)&g_14abb66c0 = (void *)&g_14abb66a8;
    *(ptr_u *)&g_14abb66d8 = (void *)sub_1459e2040;
    *(ptr_u *)&g_14abb66f0 = (void *)&g_14abb66d8;
    *(ptr_u *)&g_14abb66e0 = (void *)&g_14abb66c8;
    *(ptr_u *)&g_14abb6708 = (void *)sub_1459e20a0;
    *(ptr_u *)&g_14abb6710 = (void *)&g_14abb66f8;
    *(ptr_u *)&g_14abb6700 = (void *)&g_14abb66e8;
    *(ptr_u *)&g_14abb6718 = (void *)sub_1459e1ee0;
    *(ptr_u *)&g_14abb6730 = (void *)&g_14abb6718;
    *(ptr_u *)&g_14abb6720 = (void *)&g_14abb6708;
    *(ptr_u *)&g_14abb6748 = (void *)sub_1459e1ba0;
    *(ptr_u *)&g_14abb6750 = (void *)&g_14abb6738;
    *(ptr_u *)&g_14abb6740 = (void *)&g_14abb6728;
    *(ptr_u *)&g_14abb6758 = (void *)sub_1459e1810;
    *(ptr_u *)&g_14abb6770 = (void *)&g_14abb6758;
    *(ptr_u *)&g_14abb6760 = (void *)&g_14abb6748;
    *(ptr_u *)&g_14abb6788 = (void *)sub_1459e1e90;
    *(ptr_u *)&g_14abb6790 = (void *)&g_14abb6778;
    *(ptr_u *)&g_14abb6780 = (void *)&g_14abb6768;
    *(ptr_u *)&g_14abb6798 = (void *)sub_1459e1e40;
    *(ptr_u *)&g_14abb67b0 = (void *)&g_14abb6798;
    *(ptr_u *)&g_14abb67a0 = (void *)&g_14abb6788;
    *(ptr_u *)&g_14abb67c8 = (void *)sub_1459e1450;
    *(ptr_u *)&g_14abb67d0 = (void *)&g_14abb67b8;
    *(ptr_u *)&g_14abb67c0 = (void *)&g_14abb67a8;
    *(ptr_u *)&g_14abb67f0 = (void *)&g_14abb67d8;
    *(ptr_u *)&g_14abb67d8 = (void *)sub_145e97980;
    *(ptr_u *)&g_14abb67e0 = (void *)&g_14abb67c8;
    *(ptr_u *)&g_14abb6820 = (void *)&g_14abb67f8;
    *(ptr_u *)&g_14abb6800 = (void *)&g_14abb67e8;
    *(ptr_u *)&g_14abb6828 = (void *)sub_145e979b0;
    *(ptr_u *)&g_14abb6830 = (void *)&g_14abb6818;
    *(ptr_u *)&g_14abb6838 = (void *)sub_145e97a20;
    *(ptr_u *)&g_14abb6840 = (void *)&g_14abb6828;
    *(ptr_u *)&g_14abb6850 = (void *)&g_14abb6838;
    *(ptr_u *)&g_14abb6878 = (void *)sub_145afefc0;
    *(ptr_u *)&g_14abb6868 = (void *)&g_14abb6848;
    *(ptr_u *)&g_14abb6880 = (void *)&g_14abb6860;
    *(ptr_u *)&g_14abb6890 = (void *)sub_145e97a90;
    *(ptr_u *)&g_14abb6898 = (void *)&g_14abb6878;
    *(ptr_u *)&g_14abb68b0 = (void *)&g_14abb6890;
    *(ptr_u *)&g_14abb68d0 = (void *)sub_1458ccfc0;
    *(ptr_u *)&g_14abb68c8 = (void *)&g_14abb68a8;
    *(ptr_u *)&g_14abb68d8 = (void *)&g_14abb68c0;
    *(ptr_u *)&g_14abb68e0 = (void *)sub_145e97b50;
    *(ptr_u *)&g_14abb68e8 = (void *)&g_14abb68d0;
    *(ptr_u *)&g_14abb68f8 = (void *)&g_14abb68e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abb68f0;
    return (uint64_t)&g_14abb68e0;
}
