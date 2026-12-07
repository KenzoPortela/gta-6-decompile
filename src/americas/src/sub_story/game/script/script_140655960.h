#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#define s_1406559a0_0 s_14012c410_32
#define s_140655960_1 s_14001a900_38
#define s_1406559e0_33 s_140003340_34
#define s_1406559e0_34 s_1401b7430_0
#define s_1450462a0_1 s_1408661b0_1

#define FD_SLOTS_class_146321c50 FD_SLOTS_class_146321c00
struct class_146321c50_vtbl { FD_SLOTS_class_146321c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146321c50_vtbl) == 72, "");
#define FD_FIELDS_class_146321c50 FD_FIELDS_class_146321c00 \
    uint8_t _pad_0x98[80]; \
    uint64_t f0xe8_64;  \
    uint64_t f0xf0_64;  \
    uint64_t f0xf8_64; \
    uint8_t _pad_0x100[80]; \
    uint64_t f0x150_64;  \
    uint64_t f0x158_64;  \
    uint64_t f0x160_64; \
    uint8_t _pad_0x168[80]; \
    uint64_t f0x1b8_64;  \
    uint64_t f0x1c0_64;  \
    uint64_t f0x1c8_64;
struct class_146321c50 { union { struct class_146321c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146321c50 
#ifdef __cplusplus
struct class_146321c50 * ctor(uint32_t a2, uint64_t a3, struct s_1400548c0_2 *a4, uint64_t a5, uint64_t a6); struct class_146321c50 * ctor_2(void *a2, uint64_t a3, struct s_1400548c0_2 *a4, uint64_t a5, uint64_t a6); struct class_146321c50 * deleting_dtor(uint32_t a2); uint64_t vf5(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146321c50) == 464, "");
struct s_140655960_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655960_0) == 88, "");
struct s_140655c00_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655c00_0) == 16, "");
#define s_1406559e0_32 class_146628a10

struct class_146321c50;
struct s_140655960_0;
struct s_14001a900_38;
struct s_14012c410_32;
struct s_140655c00_0;
struct s_1408661b0_1;

extern uint64_t g_147bd2700;

void sub_140655960(struct s_140655960_0 *a1, struct s_140655960_1 *a2);
void sub_1406559a0(struct s_1406559a0_0 *a1, struct s_1450462a0_1 *a2, void *a3);
void sub_1406559e0(struct class_146321c50 *a1, void *a2, uint8_t a3);
uint64_t sub_140655c00(struct s_140655c00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
