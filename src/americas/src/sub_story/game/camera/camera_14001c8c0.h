#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_143184220.h"
#define s_14001c8c0_1 s_140004ce0_1

#define FD_SLOTS_class_1463d1380 FD_SLOTS_class_1465e5c60 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35;
struct class_1463d1380_vtbl { FD_SLOTS_class_1463d1380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1380_vtbl) == 288, "");
#define FD_FIELDS_class_1463d1380 FD_FIELDS_class_1465e5c60 \
    uint8_t _pad_0x715[11]; \
    uint8_t f0x720_8; \
    uint8_t _pad_0x721[15];
struct class_1463d1380 { union { struct class_1463d1380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1380 
#ifdef __cplusplus
__regs_t vf28(struct s_140001440_32 *a2); __regs_t vf28(struct s_140001440_32 *a2, uint64_t x1); int32_t vf2(); struct class_1463d1380 * ctor(); struct class_1463d1380 * deleting_dtor(uint32_t a2); uint64_t vf1(); void * vf24(void *a2, struct s_140001440_32 *a3); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1380) == 1840, "");
struct s_14001c8c0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[477];
    uint8_t f0x255_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001c8c0_32) == 598, "");
struct s_14001c8c0_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001c8c0_33) == 120, "");

struct s_140004ce0_1;

extern uint8_t g_14a95df40;

uint64_t sub_14001c8c0(void *a1, struct s_14001c8c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
