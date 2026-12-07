#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c4960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c4960_vtbl { FD_SLOTS_class_1465c4960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4960_vtbl) == 56, "");
#define FD_FIELDS_class_1465c4960 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1465c4960 { union { struct class_1465c4960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4960 
#ifdef __cplusplus
struct class_1465c4960 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4960) == 32, "");

struct class_1465c4960;

extern const uint8_t g_1465c4960[];

struct class_1465c4960 *sub_14432f0c0(void);
void sub_14432f0f0(uint64_t a1, struct class_1465c4960 *a2);

#ifdef __cplusplus
}
#endif
