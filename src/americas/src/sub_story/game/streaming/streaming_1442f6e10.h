#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465ca530_vtbl { FD_SLOTS_class_1465ca530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca530_vtbl) == 24, "");
#define FD_FIELDS_class_1465ca530 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465ca530 { union { struct class_1465ca530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca530 
#ifdef __cplusplus
int32_t vf1(struct s_14004dc20_0 *a2, struct s_1400535c0_34 *a3, uint64_t a4); struct class_1465ca530 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca530) == 16, "");

struct class_1465ca530;

extern const uint8_t g_1465ca530[];

struct class_1465ca530 *sub_1442f6e10(void);
void sub_1442f6e40(uint64_t a1, struct class_1465ca530 *a2);

#ifdef __cplusplus
}
#endif
