#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#define s_141df2640_32 s_140001550_33

#define FD_SLOTS_class_1463803a0 FD_SLOTS_class_146380190
struct class_1463803a0_vtbl { FD_SLOTS_class_1463803a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463803a0_vtbl) == 48, "");
#define FD_FIELDS_class_1463803a0 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64;  \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[16];
struct class_1463803a0 { union { struct class_1463803a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463803a0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463803a0 * ctor(); struct class_1463803a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463803a0) == 176, "");

struct class_1463803a0;


#ifdef __cplusplus
}
#endif
