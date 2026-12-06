#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484990 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146484990_vtbl { FD_SLOTS_class_146484990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484990_vtbl) == 56, "");
#define FD_FIELDS_class_146484990 \
    uint64_t f0x8_64;
struct class_146484990 { union { struct class_146484990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484990 
#ifdef __cplusplus
struct class_146484990 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484990) == 16, "");

struct class_146484990;

extern const uint8_t g_146484990[];

struct class_146484990 *sub_14119fdb0(void);

#ifdef __cplusplus
}
#endif
