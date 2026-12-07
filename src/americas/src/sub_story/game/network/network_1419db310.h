#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_1465d03a0 FD_SLOTS_class_14647b600
struct class_1465d03a0_vtbl { FD_SLOTS_class_1465d03a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d03a0_vtbl) == 56, "");
#define FD_FIELDS_class_1465d03a0 FD_FIELDS_class_14647b600 \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint64_t f0x24_64; \
    uint64_t f0x2c_64; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t f0x4c_8;
struct class_1465d03a0 { union { struct class_1465d03a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d03a0 
#ifdef __cplusplus
int32_t vf4(uint64_t a2, uint64_t a3); struct class_1465d03a0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d03a0) == 77, "");
#define s_1419db310_32 class_146628a10

struct class_1465d03a0;

extern const uint8_t g_1465d03a0[];

struct class_1465d03a0 *class_1465d8fa0__vf4(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
