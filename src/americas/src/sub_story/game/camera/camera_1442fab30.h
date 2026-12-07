#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9ee0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9ee0_vtbl { FD_SLOTS_class_1465c9ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9ee0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9ee0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465c9ee0 { union { struct class_1465c9ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9ee0 
#ifdef __cplusplus
struct class_1465c9ee0 * ctor(); struct class_1465c9ee0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14004dc20_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9ee0) == 24, "");

struct class_14659e650;
struct class_1465c9ee0;
struct s_14004dc20_0;

extern const uint8_t g_1465c9ee0[];
extern uint64_t g_146cc4a70;

struct class_1465c9ee0 *sub_1442fab30(void);
void sub_1442fab60(uint64_t a1, struct class_1465c9ee0 *a2);
struct class_14659e650 *class_1465c9ee0__vf6(void);

#ifdef __cplusplus
}
#endif
