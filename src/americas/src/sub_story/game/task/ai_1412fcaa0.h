#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412fcb40_1 s_140212470_32

#define FD_SLOTS_class_146484450 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146484450_vtbl { FD_SLOTS_class_146484450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484450_vtbl) == 72, "");
#define FD_FIELDS_class_146484450 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146484450 { union { struct class_146484450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484450 
#ifdef __cplusplus
struct class_1464843c0 * vf1(struct s_140212470_32 *a2); struct class_146484450 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484450) == 32, "");
#define s_1412fcaa0_32 class_146628a10

struct class_1464843c0;
struct class_146484450;
struct s_140212470_32;

extern const uint8_t g_1464843c0[];


#ifdef __cplusplus
}
#endif
