#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_1463802e0 FD_SLOTS_class_146380190
struct class_1463802e0_vtbl { FD_SLOTS_class_1463802e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463802e0_vtbl) == 48, "");
#define FD_FIELDS_class_1463802e0 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[32]; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[7]; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64;  \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint64_t f0xc0_64;  \
    uint8_t _pad_0xc8[8];
struct class_1463802e0 { union { struct class_1463802e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463802e0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463802e0 * ctor(); struct class_1463802e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463802e0) == 208, "");

struct class_1463802e0;

void sub_142dcfb80(uint64_t a1, struct class_1463802e0 *a2);

#ifdef __cplusplus
}
#endif
