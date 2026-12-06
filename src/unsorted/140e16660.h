#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d490 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659d490_vtbl { FD_SLOTS_class_14659d490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d490_vtbl) == 48, "");
#define FD_FIELDS_class_14659d490 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14659d490 { union { struct class_14659d490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d490 
#ifdef __cplusplus
struct class_14659d490 * vf0(uint32_t a2); uint64_t vf3(struct s_1420a9a70_1 *a2, struct s_1401506a0_32 *a3); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d490) == 24, "");
#define s_140e16660_32 class_146628a10
#define s_140e16740_32 class_146628a10

struct class_14659d490;

extern const uint8_t g_14659d490[];
extern uint64_t g_14999e518;


#ifdef __cplusplus
}
#endif
