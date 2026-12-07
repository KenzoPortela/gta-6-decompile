#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a16e50_32 s_140001440_32
#define s_141a16eb0_0 s_140534050_33

#define FD_SLOTS_class_14661bbb0 \
    fn_t vf0; \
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
struct class_14661bbb0_vtbl { FD_SLOTS_class_14661bbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661bbb0_vtbl) == 88, "");
#define FD_FIELDS_class_14661bbb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_14661bbb0 { union { struct class_14661bbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661bbb0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661bbb0) == 32, "");

struct class_14661bbb0;
struct s_14004dc20_0;
struct s_140534050_33;

int32_t sub_141a16eb0(struct s_141a16eb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
