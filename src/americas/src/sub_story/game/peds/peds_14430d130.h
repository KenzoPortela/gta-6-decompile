#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c6960 \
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
struct class_1465c6960_vtbl { FD_SLOTS_class_1465c6960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6960_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6960 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465c6960 { union { struct class_1465c6960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6960 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465c6960 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6960) == 24, "");

struct class_1465c6960;

extern const uint8_t g_1465c6960[];

struct class_1465c6960 *sub_14430d130(void);
void sub_14430d160(uint64_t a1, struct class_1465c6960 *a2);

#ifdef __cplusplus
}
#endif
