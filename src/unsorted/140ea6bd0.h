#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146484a90_vtbl { FD_SLOTS_class_146484a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484a90_vtbl) == 56, "");
#define FD_FIELDS_class_146484a90 \
    uint8_t _pad_0x8[40];
struct class_146484a90 { union { struct class_146484a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484a90 
#ifdef __cplusplus
struct class_146484a90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484a90) == 48, "");

struct class_146484a90;

extern const uint8_t g_146484a90[];

struct class_146484a90 *sub_140ea6bd0(void);

#ifdef __cplusplus
}
#endif
