#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7290.h"
#define s_1418a40d0_32 s_140002320_36
#define s_1418a4180_32 s_140f59490_33
#define s_1418a4180_33 s_140002320_36
#define s_1418a46f0_32 s_140001550_32
#define s_1418a46f0_33 s_140003a10_33
#define s_1418a46f0_34 s_140003fc0_33

#define FD_SLOTS_class_146205270 FD_SLOTS_class_146662050
struct class_146205270_vtbl { FD_SLOTS_class_146205270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205270_vtbl) == 80, "");
#define FD_SLOTS_class_146393810 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146393810_vtbl { FD_SLOTS_class_146393810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393810_vtbl) == 24, "");
#define FD_FIELDS_class_146205270 FD_FIELDS_class_146662050
struct class_146205270 { union { struct class_146205270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205270 
#ifdef __cplusplus
struct class_146205270 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205270) == 3888, "");
#define FD_FIELDS_class_146393810 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[6]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[12]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[44]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_146393810 { union { struct class_146393810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393810 
#ifdef __cplusplus
int32_t vf1(struct s_142e82730_1 *a2); struct class_146393810 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393810) == 100, "");
struct s_1418a3e80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3e80_0) == 28, "");
struct s_1418a4180_1 {
    uint8_t _pad_0x0[5336];
    uint32_t f0x14d8_32;
    uint8_t _pad_0x14dc[1980];
    uint32_t f0x1c98_32;
    uint8_t _pad_0x1c9c[3461];
    uint8_t f0x2a21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4180_1) == 10786, "");
struct s_1418a4230_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4230_32) == 80, "");
struct s_1418a46f0_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[40];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a46f0_0) == 176, "");
struct s_1418a4780_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[124];
    uint64_t f0xac_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4780_0) == 180, "");
#define s_1418a3f80_0 class_14638e010
#define s_1418a4000_0 class_14638e010
#define s_1418a4030_0 class_14638e010
#define s_1418a40d0_1 class_14638e010
#define s_1418a3aa0_32 class_146628a10
#define s_1418a4410_32 class_146628a10
#define s_1418a47e0_0 class_1466d26b0
#define s_1418a4830_0 class_1466d26b0

struct class_146205220;
struct class_146205270;
struct class_146205340;
struct class_14638e010;
struct class_146660ef0;
struct class_146661fa0;
struct class_146662050;
struct class_1466620a0;
struct class_1466d26b0;
struct s_1418a3e80_0;
#define s_1418a3f80_0 class_14638e010
struct class_14638e010;
#define s_1418a4000_0 class_14638e010
struct class_14638e010;
#define s_1418a4030_0 class_14638e010
struct class_14638e010;
#define s_1418a40d0_1 class_14638e010
struct class_14638e010;
struct s_1418a4180_1;
struct s_1418a46f0_0;
struct s_1418a4780_0;

extern const v256_t g_1461842a0;
extern const uint8_t g_146205220[];
extern const uint8_t g_146205270[];
extern const uint8_t g_146205340[];
extern const uint8_t g_14638e010[];
extern const uint8_t g_14638e040[];
extern const uint8_t g_146393810[];
extern const uint8_t g_146660ef0[];
extern const uint8_t g_146661fa0[];
extern const uint8_t g_146662050[];
extern const uint8_t g_1466620a0[];
extern const uint8_t g_1466d26b0[];
extern uint64_t g_149e40588;
extern uint64_t g_149e40b58;

uint128_t sub_1418a3e30(void *a1);
struct s_1418a3e80_0 *sub_1418a3e80(struct s_1418a3e80_0 *a1);
void sub_1418a3f80(struct s_1418a3f80_0 *a1, void *a2);
void sub_1418a4000(struct s_1418a4000_0 *a1);
void sub_1418a4020(void *a1, struct s_1418a4180_1 *a2);
void sub_1418a4030(struct s_1418a4030_0 *a1);
void sub_1418a4070(struct class_146660ef0 *a1, struct s_1418a40d0_1 *a2);
void sub_1418a4080(void *a1, uint16_t a2, uint64_t a3);
void sub_1418a4180(void *a1, struct s_1418a4180_1 *a2);
struct s_1418a46f0_0 *sub_1418a46f0(struct s_1418a46f0_0 *a1);
void sub_1418a4780(struct s_1418a4780_0 *a1);

#ifdef __cplusplus
}
#endif
