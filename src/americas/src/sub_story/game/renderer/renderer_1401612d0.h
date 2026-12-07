#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140161450_32 s_140161050_32
#define s_1401612d0_0 s_140151590_0

#define FD_SLOTS_class_1465a3cc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a3cc0_vtbl { FD_SLOTS_class_1465a3cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3cc0_vtbl) == 32, "");
#define FD_FIELDS_class_1465a3cc0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[23]; \
    uint32_t f0x30_32;
struct class_1465a3cc0 { union { struct class_1465a3cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3cc0 
#ifdef __cplusplus
struct class_1465a3cc0 * ctor(); struct class_1465a3cc0 * sub_14150a9b0(void *a2); struct class_1465a3cc0 * vf0(uint32_t a2); uint64_t vf1(); void sub_14150a930(); void sub_14150a9c0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3cc0) == 52, "");
#define s_140161450_0 class_1465a3cc0
#define s_1401612d0_32 class_146628a10

struct s_140151590_0;
#define s_140161450_0 class_1465a3cc0
struct class_1465a3cc0;

uint64_t sub_1401612d0(struct s_1401612d0_0 *a1, uint32_t a2, struct s_140161450_0 *a3);
void sub_140161450(struct s_140161450_0 *a1);

#ifdef __cplusplus
}
#endif
