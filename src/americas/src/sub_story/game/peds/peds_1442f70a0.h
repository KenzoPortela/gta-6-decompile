#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca490 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465ca490_vtbl { FD_SLOTS_class_1465ca490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca490_vtbl) == 80, "");
#define FD_FIELDS_class_1465ca490 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1465ca490 { union { struct class_1465ca490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca490 
#ifdef __cplusplus
struct class_1465ca490 * ctor(); struct class_1465ca490 * deleting_dtor(uint32_t a2); uint64_t vf6(struct s_140212470_32 *a2); uint64_t vf7(struct s_140212470_32 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca490) == 32, "");

struct class_1465ca490;

struct class_1465ca490 *sub_1442f70a0(void);

#ifdef __cplusplus
}
#endif
