#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fe5b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463fe5b0_vtbl { FD_SLOTS_class_1463fe5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe5b0_vtbl) == 56, "");
#define FD_FIELDS_class_1463fe5b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[1]; \
    uint8_t f0xd_8; \
    uint8_t _pad_0xe[2];
struct class_1463fe5b0 { union { struct class_1463fe5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe5b0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe5b0) == 16, "");

struct class_1463fe5b0;

extern const uint8_t g_1463fe5b0[];

void sub_1433b7260(uint64_t a1, struct class_1463fe5b0 *a2);

#ifdef __cplusplus
}
#endif
