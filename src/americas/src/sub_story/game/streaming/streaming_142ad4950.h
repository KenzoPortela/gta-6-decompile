#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"

#define FD_SLOTS_class_146325880 FD_SLOTS_class_1463258e0
struct class_146325880_vtbl { FD_SLOTS_class_146325880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325880_vtbl) == 96, "");
#define FD_FIELDS_class_146325880 FD_FIELDS_class_1463258e0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_146325880 { union { struct class_146325880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325880 
#ifdef __cplusplus
int32_t vf7(void *a2, void *a3, struct s_1418d2ff0_0 *a4, uint64_t a5); int8_t vf4(void *a2); struct class_146325880 * ctor(); struct class_146325880 * deleting_dtor(uint32_t a2); uint64_t vf5(struct s_140007b80_0 *a2); uint64_t vf6(void *a2, struct s_140007b80_0 *a3); void * vf8(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325880) == 128, "");

struct class_146325880;


#ifdef __cplusplus
}
#endif
