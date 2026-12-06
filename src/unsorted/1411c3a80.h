#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c3ab0_32 s_140014650_34
#define s_1411c3ab0_33 s_140057c80_38
#define s_1411c3ab0_34 s_1400095e0_35
#define s_1411c3ab0_35 s_1400095e0_35

#define FD_SLOTS_class_14634c8a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14634c8a0_vtbl { FD_SLOTS_class_14634c8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c8a0_vtbl) == 56, "");
#define FD_FIELDS_class_14634c8a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14634c8a0 { union { struct class_14634c8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c8a0 
#ifdef __cplusplus
uint64_t vf4(struct s_1411c3ab0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c8a0) == 16, "");
struct s_1411c3ab0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3ab0_0) == 72, "");

struct class_14634c8a0;
struct s_1411c3ab0_0;

int8_t class_14634c860__vf4(uint64_t a1, uint64_t a2);
uint64_t sub_1411c3ab0(struct s_1411c3ab0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
