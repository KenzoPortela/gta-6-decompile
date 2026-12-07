#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_1465cabe0 FD_SLOTS_class_14647b600
struct class_1465cabe0_vtbl { FD_SLOTS_class_1465cabe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cabe0_vtbl) == 56, "");
#define FD_FIELDS_class_1465cabe0 FD_FIELDS_class_14647b600 \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16]; \
    uint64_t f0x60_64; \
    uint8_t f0x68_8; \
    uint8_t f0x69_8;
struct class_1465cabe0 { union { struct class_1465cabe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cabe0 
#ifdef __cplusplus
struct class_1465cabe0 * ctor_2(uint64_t a2); struct class_1465cabe0 * vf3(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cabe0) == 106, "");
#define s_1442eb4d0_32 class_146628a10

struct class_1465cabe0;

struct class_1465cabe0 *class_1465d5c00__vf4(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
