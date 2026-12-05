#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c01920_1 s_14003d350_33

#define FD_SLOTS_class_1465fccf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fccf0_vtbl { FD_SLOTS_class_1465fccf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fccf0_vtbl) == 88, "");
#define FD_FIELDS_class_1465fccf0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1465fccf0 { union { struct class_1465fccf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fccf0 
#ifdef __cplusplus
struct class_1465fccf0 * ctor(); struct class_1465fccf0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_14003d350_33 *a2); uint64_t vf7(struct s_1405e0540_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fccf0) == 40, "");

struct class_1465fccf0;
struct s_14003d350_33;

uint64_t sub_140c019b0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
