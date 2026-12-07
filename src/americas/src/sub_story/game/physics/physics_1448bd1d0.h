#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_1466926a0 FD_SLOTS_class_14671b360
struct class_1466926a0_vtbl { FD_SLOTS_class_1466926a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466926a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466926a0 FD_FIELDS_class_14671b360 \
    uint32_t f0x3b_32; \
    uint8_t _pad_0x3f[1]; \
    uint32_t f0x40_32; \
    uint8_t f0x44_8; \
    uint8_t _pad_0x45[19]; \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64;
struct class_1466926a0 { union { struct class_1466926a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466926a0 
#ifdef __cplusplus
struct class_1466926a0 * ctor(); struct class_1466926a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466926a0) == 112, "");

struct class_1466926a0;

extern const uint8_t g_1466926a0[];

struct class_1466926a0 *sub_1448bd1d0(void);
void sub_1448bd200(uint64_t a1, struct class_1466926a0 *a2);

#ifdef __cplusplus
}
#endif
