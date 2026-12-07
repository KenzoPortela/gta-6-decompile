#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#define s_142d24e10_32 s_1400016d0_33
#define s_142d24e10_33 s_14003d350_38
#define s_142d24fa0_1 s_1414f31a0_36
#define s_142d24fa0_32 s_140001440_32
#define s_142d24fa0_33 s_140057c80_38
#define s_142d24fa0_34 s_140073030_34
#define s_142d25190_32 s_140b21a10_0
#define s_14157adc0_1 s_1400f8e20_33

#define FD_SLOTS_class_14636cda0 FD_SLOTS_class_14636b4e0
struct class_14636cda0_vtbl { FD_SLOTS_class_14636cda0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636cda0_vtbl) == 576, "");
#define FD_SLOTS_class_14636d220 FD_SLOTS_class_14636a2d0
struct class_14636d220_vtbl { FD_SLOTS_class_14636d220 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636d220_vtbl) == 504, "");
#define FD_SLOTS_class_146371298 \
    fn_t vf0; \
    fn_t vf1;
struct class_146371298_vtbl { FD_SLOTS_class_146371298 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371298_vtbl) == 16, "");
#define FD_SLOTS_class_1466e5640 FD_SLOTS_class_1466e5550
struct class_1466e5640_vtbl { FD_SLOTS_class_1466e5640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5640_vtbl) == 48, "");
#define FD_FIELDS_class_14636cda0 FD_FIELDS_class_14636b4e0 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32;
struct class_14636cda0 { union { struct class_14636cda0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636cda0 
#ifdef __cplusplus
struct class_14636cda0 * ctor(void *a2); struct class_14636cda0 * vf4(); struct class_146371260 * vf54(); struct s_14025cfe0_0 * vf63(struct s_14025cfe0_0 *a2, uint64_t a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11); struct s_14055a920_0 * vf15(struct s_14055a920_0 *a2); struct s_14286eb20_0 * vf65(struct s_14286eb20_0 *a2); uint64_t vf64(); void * vf5(void *a2); void * vf55(void *a2, struct s_1414f31a0_36 *a3); void * vf8(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636cda0) == 48, "");
#define FD_FIELDS_class_14636d220 FD_FIELDS_class_14636a2d0
struct class_14636d220 { union { struct class_14636d220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636d220 
#ifdef __cplusplus
struct class_14636d220 * ctor(struct class_14636fcd0 *a2); struct class_146371298 * vf54(); uint64_t vf53(struct s_1414f31a0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636d220) == 40, "");
#define FD_FIELDS_class_146371298 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146371298 { union { struct class_146371298_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371298 
#ifdef __cplusplus
struct class_14636d220 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371298) == 96, "");
#define FD_FIELDS_class_1466e5640 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_1466e5640 { union { struct class_1466e5640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5640 
#ifdef __cplusplus
struct class_14636cda0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5640) == 176, "");
struct s_142d24fa0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d24fa0_35) == 27, "");
#define s_142d25330_0 class_14636d220
#define s_142d24fa0_36 class_14637e0e0

struct class_14636a2d0;
struct class_14636cda0;
struct class_14636d220;
struct class_14636fcd0;
struct class_146371298;
struct class_1466e5640;
struct s_1400f8e20_33;
struct s_1414f31a0_36;

extern const uint8_t g_14636d220[];
extern const uint8_t g_146371298[];
extern const uint8_t g_1466e5640[];

int8_t class_14636fcd0__vf2(uint64_t a1, uint32_t a2);
void *class_14636fcd0__vf3(uint64_t a1, void *a2);
void *sub_142d24bd0(uint64_t a1, void *a2);
struct class_14636a2d0 *sub_142d24c10(struct class_14636a2d0 *a1, uint32_t a2);
int8_t class_14636d220__vf1(uint64_t a1, uint32_t a2);
void *class_14636d220__vf2(uint64_t a1, void *a2);
void *sub_142d24c70(uint64_t a1, void *a2);
void *sub_142d252a0(void *a1);
void sub_142d25330(struct class_14636d220 *a1, struct s_14157adc0_1 *a2);

#ifdef __cplusplus
}
#endif
