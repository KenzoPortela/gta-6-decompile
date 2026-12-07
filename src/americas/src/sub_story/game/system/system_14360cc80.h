#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464780b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1464780b0_vtbl { FD_SLOTS_class_1464780b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464780b0_vtbl) == 56, "");
#define FD_FIELDS_class_1464780b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464780b0 { union { struct class_1464780b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464780b0 
#ifdef __cplusplus
struct class_1464780b0 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464780b0) == 24, "");

struct class_1464780b0;

extern const uint8_t g_1464780b0[];

struct class_1464780b0 *sub_14360cc80(void);
void sub_14360ccb0(uint64_t a1, struct class_1464780b0 *a2);

#ifdef __cplusplus
}
#endif
