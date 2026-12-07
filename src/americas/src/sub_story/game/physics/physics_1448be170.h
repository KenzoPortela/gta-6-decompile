#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146694420 FD_SLOTS_class_14671b360
struct class_146694420_vtbl { FD_SLOTS_class_146694420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694420_vtbl) == 40, "");
#define FD_FIELDS_class_146694420 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;
struct class_146694420 { union { struct class_146694420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694420 
#ifdef __cplusplus
struct class_146694420 * ctor(); struct class_146694420 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694420) == 128, "");

struct class_146694420;

extern const uint8_t g_146694420[];

struct class_146694420 *sub_1448be170(void);
void sub_1448be1a0(uint64_t a1, struct class_146694420 *a2);

#ifdef __cplusplus
}
#endif
