#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484bb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146484bb0_vtbl { FD_SLOTS_class_146484bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484bb0_vtbl) == 72, "");
#define FD_FIELDS_class_146484bb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146484bb0 { union { struct class_146484bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484bb0 
#ifdef __cplusplus
struct class_146484bb0 * ctor(); struct class_146484bb0 * deleting_dtor(uint32_t a2); void * sub_14367a7a0(struct s_1400704c0_1 *a2); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484bb0) == 56, "");

struct class_146484bb0;

extern const uint8_t g_146484bb0[];

struct class_146484bb0 *sub_14367a580(void);
void sub_14367a5b0(uint64_t a1, struct class_146484bb0 *a2);

#ifdef __cplusplus
}
#endif
