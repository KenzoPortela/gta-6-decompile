#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144712270_32 s_1400016d0_33
#define s_1447121a0_32 s_140001440_32
#define s_1447121a0_33 s_140014250_35
#define s_144712270_33 s_140001000_32
#define s_144712270_34 s_140014250_35
#define s_144712400_0 s_140001440_32
#define s_144712400_32 s_1402772f0_35
#define s_144712400_33 s_14006a130_0
#define s_1447124d0_32 s_1402772f0_35
#define s_1447124d0_34 s_140019090_34

struct s_1447124d0_33 {
    uint8_t _pad_0x0[1108];
    union { uint32_t f0x454_32; float f0x454_f32; };
    uint8_t _pad_0x458[728];
    uint8_t f0x730_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447124d0_33) == 1841, "");
#define s_144712230_0 class_146667f80
#define s_144712270_0 class_146667f80
#define s_1447124d0_0 class_146667f80

struct class_146667f80;
struct s_140001440_32;
#define s_144ecf9d0_0 class_1463ca1c0
struct class_1463ca1c0;

extern const uint8_t g_1466683a0[];

int32_t sub_144712130(struct s_144ecf9d0_0 *a1);
int32_t sub_144712230(struct class_146667f80 *a1);
int32_t sub_144712270(struct class_146667f80 *a1);
int32_t sub_144712400(struct s_144712400_0 *a1);
void sub_1447124d0(struct class_146667f80 *a1);

#ifdef __cplusplus
}
#endif
