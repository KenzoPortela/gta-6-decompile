#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_141b22d00_32 s_1400016d0_33
#define s_141b22e10_1 s_1400016d0_33
#define s_141b230f0_0 s_1400016d0_33
#define s_141b23320_1 s_1400016d0_33
#define s_141b22e10_33 s_14002fc40_0
#define s_141b230f0_32 s_140918ff0_40
#define s_141b22e10_36 s_140df2960_36
#define s_141b22e10_32 s_1401f7500_47
#define s_141b22e10_37 s_140590360_32
#define s_141b22e10_38 s_140590360_32
#define s_141b230f0_33 s_140101490_33
#define s_141b230f0_35 s_1401e8d30_33
#define s_141b232d0_32 s_14047ce80_34
#define s_141b232d0_33 s_14047ce80_34
#define s_141b23320_32 s_1401e8d30_33

#define FD_SLOTS_class_146416900 FD_SLOTS_class_1465f5630
struct class_146416900_vtbl { FD_SLOTS_class_146416900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146416900_vtbl) == 1184, "");
#define FD_FIELDS_class_146416900 FD_FIELDS_class_1465f5630
struct class_146416900 { union { struct class_146416900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146416900 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int8_t vf32(uint32_t a2, void *a3); struct class_146416900 * ctor(void *a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11); struct class_146416900 * deleting_dtor(uint32_t a2); struct class_146416900 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146416900) == 2936, "");
struct s_141b22e10_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b22e10_34) == 4592, "");
struct s_141b22e10_35 {
    uint8_t _pad_0x0[10416];
    uint64_t f0x28b0_64;
    uint64_t f0x28b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b22e10_35) == 10432, "");
struct s_141b232a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[64];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b232a0_0) == 261, "");
#define s_141b230f0_34 class_1463e5de0
#define s_141b22e10_0 class_146416900
#define s_141b23320_0 class_146416900

struct class_146416900;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141b232a0_0;
struct s_1400016d0_33;

extern const uint8_t g_146416da0[];

int32_t sub_141b22e10(struct class_146416900 *a1, struct s_141b22e10_1 *a2);
void sub_141b230f0(struct s_141b230f0_0 *a1);
struct s_141b232a0_0 *sub_141b232a0(struct s_141b232a0_0 *a1);
int8_t sub_141b232d0(void *a1, uint16_t a2);
void sub_141b23320(struct class_146416900 *a1, struct s_141b23320_1 *a2);

#ifdef __cplusplus
}
#endif
