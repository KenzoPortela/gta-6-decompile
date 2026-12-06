#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140471b40_16 s_140003340_34
#define s_140471b80_0 s_140063300_0
#define s_140471b80_32 s_140014c20_0
#define s_140471b80_33 s_1400f2190_33

#define FD_SLOTS_class_14650eeb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14650eeb0_vtbl { FD_SLOTS_class_14650eeb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650eeb0_vtbl) == 56, "");
#define FD_FIELDS_class_14650eeb0 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_14650eeb0 { union { struct class_14650eeb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650eeb0 
#ifdef __cplusplus
int32_t vf2(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650eeb0) == 16, "");

struct class_1464808f0;
struct class_146488030;
struct class_14650eeb0;
struct s_140003340_34;
struct s_140063300_0;

extern uint64_t g_14800a0f0;

int32_t class_1463d0f20__vf2(uint64_t a1, uint32_t a2);
int32_t sub_140471b80(struct s_140471b80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
