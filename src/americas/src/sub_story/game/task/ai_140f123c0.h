#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f123c0_1 s_14001cf20_0
#define s_140f123c0_33 s_1400019e0_34
#define s_140f124e0_0 s_140003fc0_0

#define FD_SLOTS_class_1463ff450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff450_vtbl { FD_SLOTS_class_1463ff450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff450_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff450 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463ff450 { union { struct class_1463ff450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff450 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff450 * ctor(struct class_1463ff450 *a2); struct class_1463ff450 * ctor_2(); struct class_1463ff450 * deleting_dtor(uint32_t a2); struct class_1463ff450 * vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff450) == 24, "");
#define s_140f124e0_1 class_1463ff450
#define s_140f123c0_32 class_146628a10

struct class_1463ff450;
struct s_14001cf20_0;
struct s_140003fc0_0;

struct s_140f124e0_0 *sub_140f124e0(struct s_140f124e0_0 *a1, struct class_1463ff450 *a2);

#ifdef __cplusplus
}
#endif
