#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668e920 FD_SLOTS_class_14671b360
struct class_14668e920_vtbl { FD_SLOTS_class_14668e920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e920_vtbl) == 40, "");
#define FD_FIELDS_class_14668e920 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[85]; \
    uint32_t f0x90_32; \
    uint16_t f0x94_16; \
    uint8_t _pad_0x96[2]; \
    uint64_t f0x98_64; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[3]; \
    uint32_t f0xa4_32; \
    uint8_t _pad_0xa8[8];
struct class_14668e920 { union { struct class_14668e920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e920 
#ifdef __cplusplus
struct class_14668e920 * ctor(); struct class_14668e920 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e920) == 176, "");

struct class_14668e920;

struct class_14668e920 *sub_1448ceb30(void);

#ifdef __cplusplus
}
#endif
