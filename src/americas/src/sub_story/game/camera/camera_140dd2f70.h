#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd3010_32 s_1400016d0_33
#define s_140dd3370_32 s_1400016d0_33
#define s_140dd3940_33 s_1400016d0_33
#define s_140dd3a50_34 s_1400016d0_33
#define s_140dd3370_38 s_14010fb80_33
#define s_140dd3a50_33 s_14010fb80_33
#define s_140dd3b80_0 s_14012ac40_0
#define s_140dd2f70_32 s_140500370_38
#define s_140dd3370_0 s_140dd2ff0_0
#define s_140dd3940_0 s_140dd2ff0_0
#define s_140dd3a50_0 s_140dd2ff0_0
#define s_140dd3250_32 s_140450750_33
#define s_140dd3320_32 s_1404c2d80_32
#define s_140dd3370_33 s_140001440_32
#define s_140dd3940_32 s_140dd3370_33
#define s_140dd3370_35 s_14008ace0_0
#define s_140dd3370_36 s_140082570_33
#define s_140dd3370_37 s_14006a130_0
#define s_140dd3370_39 s_1405bccf0_41
#define s_140dd3370_40 s_140101490_33
#define s_140dd3940_35 s_1400b3140_34
#define s_140dd3940_36 s_1401d04d0_50
#define s_140dd3940_37 s_140481a60_33
#define s_140dd3a50_32 s_140001550_32
#define s_140dd3a50_36 s_140003a10_33
#define s_140dd3a50_37 s_140003fc0_33
#define s_140dd3b80_32 s_140001550_32
#define s_140dd3b80_33 s_140003a10_33
#define s_140dd3b80_34 s_140003a10_33
#define s_140dd3b80_35 s_140003a10_33
#define s_140dd3b80_36 s_140003a10_33
#define s_140dd3b80_37 s_140003a10_33
#define s_140dd3b80_38 s_140003a10_33
#define s_140dd3b80_40 s_14020cea0_33
#define s_140dd3b80_41 s_1405e8a60_32
#define s_140dd3b80_42 s_140001550_33
#define s_140dd4510_32 s_14001b020_1
#define s_1408b0940_1 s_1400016d0_33

struct s_140dd2f70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4256];
    uint64_t f0x10b0_64;
    uint8_t _pad_0x10b8[16];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2f70_0) == 4304, "");
struct s_140dd2ff0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[616];
            uint64_t f0x268_64;
            uint8_t _pad_0x270[3233];
            uint8_t f0xf11_8;
            uint8_t f0xf12_8;
            uint8_t _pad_0xf13[5];
            uint64_t f0xf18_64;
            uint8_t _pad_0xf20[8];
            uint64_t f0xf28_64;
            uint32_t f0xf30_32;
            uint32_t f0xf34_32;
            union { uint32_t f0xf38_32; float f0xf38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3888];
            uint64_t f0xf30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2ff0_0) == 3900, "");
struct s_140dd3370_34 {
    uint8_t _pad_0x0[436];
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3370_34) == 440, "");
struct s_140dd3940_34 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3940_34) == 4272, "");
struct s_140dd3b80_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3b80_39) == 1096, "");
#define s_140dd3010_0 class_146419660
#define s_140dd30f0_0 class_146419660
#define s_140dd3270_0 class_146419660
#define s_140dd3a50_35 class_146628a10

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1400016d0_33;
struct s_140dd2f70_0;
struct s_140dd2ff0_0;
#define s_140dd3010_0 class_146419660
struct class_146419660;
#define s_140dd30f0_0 class_146419660
struct class_146419660;
#define s_140dd3270_0 class_146419660
struct class_146419660;
struct s_140dd2ff0_0;
struct s_140dd2ff0_0;
struct s_140dd2ff0_0;
struct s_14012ac40_0;

extern uint64_t g_1499aaa18;

void sub_140dd2f70(struct s_140dd2f70_0 *a1);
void sub_140dd2ff0(struct s_140dd2ff0_0 *a1);
void sub_140dd3000(uint32_t a1, uint32_t a2);
void sub_140dd3010(struct s_140dd3010_0 *a1);
void sub_140dd30f0(struct s_140dd30f0_0 *a1);
int8_t class_1466127d0__vf4(void);
uint64_t sub_140dd3270(struct s_140dd3270_0 *a1, uint8_t a2);
int32_t sub_140dd32c0(void);
int8_t sub_140dd32f0(uint32_t a1);
void sub_140dd3320(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_140dd3360(void *a1, uint32_t a2, uint32_t a3);
void sub_140dd3370(struct s_140dd3370_0 *a1);
int32_t sub_140dd3940(struct s_140dd3940_0 *a1);
void sub_140dd3a50(struct s_140dd3a50_0 *a1, uint8_t a2, struct s_1408b0940_1 *a3);
void sub_140dd3b80(struct s_140dd3b80_0 *a1);
void sub_140dd4510(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
