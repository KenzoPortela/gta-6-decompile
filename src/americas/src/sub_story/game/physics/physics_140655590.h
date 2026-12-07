#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"

#define FD_SLOTS_class_1463dd8d0 FD_SLOTS_class_1463dd810
struct class_1463dd8d0_vtbl { FD_SLOTS_class_1463dd8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dd8d0_vtbl) == 184, "");
#define FD_FIELDS_class_1463dd8d0 FD_FIELDS_class_1463dd810 \
    uint8_t _pad_0x7b0[1840];
struct class_1463dd8d0 { union { struct class_1463dd8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dd8d0 
#ifdef __cplusplus
int8_t vf22(struct s_140d6e110_1 *a2); struct class_1463dd8d0 * ctor(uint64_t a2); struct class_1463dd8d0 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); uint64_t vf11(); uint64_t vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dd8d0) == 3808, "");
struct s_140655840_16 {
    uint8_t _pad_0x0[1748];
    uint32_t f0x6d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655840_16) == 1752, "");
struct s_1406558c0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[139];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[2040];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406558c0_32) == 2208, "");
#define s_1406558a0_0 class_1463dd810

struct class_1463dd810;
struct class_1463dd8d0;
struct s_140655840_16;

extern uint32_t g_146ade58c;
extern v128_t g_1484db910;
extern uint8_t g_1484db920;
extern v128_t g_1484db930;

void *sub_1406558a0(struct class_1463dd810 *a1);
int8_t sub_1406558c0(void *a1);

#ifdef __cplusplus
}
#endif
