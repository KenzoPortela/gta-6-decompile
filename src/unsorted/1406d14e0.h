#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d15c0_32 s_14004cb50_0

#define FD_SLOTS_class_14659d4c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14659d4c0_vtbl { FD_SLOTS_class_14659d4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d4c0_vtbl) == 64, "");
#define FD_FIELDS_class_14659d4c0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14659d4c0 { union { struct class_14659d4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d4c0 
#ifdef __cplusplus
struct class_14659d4c0 * vf0(uint32_t a2); struct s_1401506a0_32 * vf3(struct s_14079ae20_1 *a2, struct s_1401506a0_32 *a3); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d4c0) == 24, "");
#define s_1406d14e0_32 class_146628a10
#define s_1406d15c0_33 class_146628a10

struct class_14659d4c0;

extern const uint8_t g_14659d4c0[];
extern uint64_t g_14999e558;


#ifdef __cplusplus
}
#endif
