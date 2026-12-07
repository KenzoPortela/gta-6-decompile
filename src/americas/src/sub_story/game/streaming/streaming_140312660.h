#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#define s_140312850_0 s_140031a00_35
#define s_140312760_1 s_140006c10_32
#define s_140312a20_32 s_140001550_32
#define s_140312a20_33 s_140003a10_33
#define s_140312a20_34 s_14001a000_35
#define s_140312a20_35 s_140003a10_33
#define s_140312b30_1 s_140253370_32

#define FD_SLOTS_class_1463de130 FD_SLOTS_class_1463dd810
struct class_1463de130_vtbl { FD_SLOTS_class_1463de130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463de130_vtbl) == 184, "");
#define FD_FIELDS_class_1463de130 FD_FIELDS_class_1463dd810 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x7b0[244]; \
            uint32_t f0x8a4_32; \
            uint8_t f0x8a8_8; \
            uint8_t _pad_0x8a9[251]; \
            uint32_t f0x9a4_32; \
            uint8_t f0x9a8_8; \
            uint8_t _pad_0x9a9[251]; \
            uint32_t f0xaa4_32; \
            uint8_t f0xaa8_8; \
            uint8_t _pad_0xaa9[88]; \
            uint8_t f0xb01_8; \
            uint8_t _pad_0xb02[162]; \
            uint32_t f0xba4_32; \
            uint8_t f0xba8_8; \
            uint8_t _pad_0xba9[251]; \
            uint32_t f0xca4_32; \
            uint8_t f0xca8_8; \
            uint8_t _pad_0xca9[251]; \
            uint32_t f0xda4_32; \
            uint8_t f0xda8_8; \
            uint8_t _pad_0xda9[1847]; \
            uint32_t f0x14e0_32; \
            uint32_t f0x14e4_32; \
            uint32_t f0x14e8_32; \
            uint8_t _pad_0x14ec[4]; \
            uint32_t f0x14f0_32; \
            uint8_t _pad_0x14f4[220]; \
            uint32_t f0x15d0_32; \
            uint8_t _pad_0x15d4[4]; \
            uint64_t f0x15d8_64; \
            uint8_t _pad_0x15e0[32]; \
            uint64_t f0x1600_64; \
            uint8_t _pad_0x1608[4]; \
            uint8_t f0x160c_8; \
            uint8_t f0x160d_8; \
            uint8_t _pad_0x160e[2]; \
            uint8_t f0x1610_8; \
            uint8_t f0x1611_8; \
            uint8_t _pad_0x1612[14]; \
            uint8_t f0x1620_8; \
            uint8_t f0x1621_8; \
            uint8_t f0x1622_8; \
            uint8_t _pad_0x1623[1]; \
            uint32_t f0x1624_32; \
            uint32_t f0x1628_32; \
            uint32_t f0x162c_32; \
            uint8_t _pad_0x1630[384]; \
            uint64_t f0x17b0_64;  \
            uint16_t f0x17b8_16; \
            uint16_t f0x17ba_16; \
            uint8_t _pad_0x17bc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x7b0[3696]; \
            uint16_t f0x1620_16; \
            uint8_t _pad1_0x1622[2]; \
            uint64_t f0x1624_64; \
            uint8_t _pad1_0x162c[396]; \
            uint32_t f0x17b8_32; \
        }; \
    };
struct class_1463de130 { union { struct class_1463de130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463de130 
#ifdef __cplusplus
int32_t vf5(); int32_t vf6(); int8_t vf12(); int8_t vf15(); int8_t vf4(); struct class_1463de130 * ctor(uint64_t a2, uint32_t a3); struct class_1463de130 * deleting_dtor(uint32_t a2); uint64_t vf13(); uint64_t vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463de130) == 6080, "");
struct s_140312850_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312850_1) == 212, "");
struct s_140312a20_0 {
    uint8_t _pad_0x0[284];
    uint8_t f0x11c_8;
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312a20_0) == 286, "");
struct s_140312bb0_32 {
    uint8_t _pad_0x0[2208];
    uint8_t f0x8a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312bb0_32) == 2209, "");
#define s_1403126c0_0 class_1463de130

struct class_1463de130;
struct s_140006c10_32;
struct s_140031a00_35;
struct s_140312850_1;
struct s_140312a20_0;
struct s_140253370_32;

extern uint8_t g_1484a08f0[];
extern uint8_t g_1484be370[];
extern uint8_t g_1484be484[];
extern uint8_t g_1484c58b8[];
extern uint8_t g_1484c58c0[];
extern uint8_t g_1484c58ce[];
extern uint8_t g_1484ce040[];
extern uint64_t g_14983c0e0;
extern uint64_t g_14a94d9d0;
extern uint8_t g_14a94d9d8[];

void sub_140312660(void);
void sub_140312680(struct s_140312850_0 *a1, uint32_t a2);
int32_t sub_1403126c0(struct class_1463de130 *a1);
int32_t sub_140312760(void *a1, struct s_140312760_1 *a2, uint32_t a3);
void sub_1403127f0(void *a1, void *a2);
void sub_140312850(struct s_140312850_0 *a1, struct s_140312850_1 *a2);
void sub_140312920(uint32_t a1);
void sub_140312a20(struct s_140312a20_0 *a1, uint8_t a2);
int8_t sub_140312b30(void *a1, struct s_140312b30_1 *a2);
void sub_140312bb0(void);

#ifdef __cplusplus
}
#endif
