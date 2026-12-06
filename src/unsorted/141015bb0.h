#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141015bb0_36 s_140096f50_37
#define s_141015c60_32 s_140014250_35
#define s_141015c60_33 s_140019090_34

#define FD_SLOTS_class_1466987a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466987a0_vtbl { FD_SLOTS_class_1466987a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466987a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466987a0 \
    uint64_t f0x8_64;
struct class_1466987a0 { union { struct class_1466987a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466987a0 
#ifdef __cplusplus
struct class_1466987a0 * ctor(struct s_140034e90_1 *a2); struct class_1466987a0 * ctor_2(); struct class_1466987a0 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_1466987a0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466987a0) == 16, "");
struct s_141015bb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015bb0_0) == 16, "");
struct s_141015bb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015bb0_32) == 32, "");
struct s_141015bb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015bb0_33) == 24, "");
struct s_141015bb0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015bb0_34) == 48, "");
struct s_141015bb0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015bb0_35) == 64, "");

struct s_141015bb0_0;

extern uint8_t g_149fed2b8[];

int8_t sub_141015bb0(struct s_141015bb0_0 *a1);
int32_t sub_141015c60(void *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
