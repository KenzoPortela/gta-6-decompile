#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668f230 FD_SLOTS_class_14671b360
struct class_14668f230_vtbl { FD_SLOTS_class_14668f230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f230_vtbl) == 40, "");
#define FD_FIELDS_class_14668f230 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_14668f230 { union { struct class_14668f230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f230 
#ifdef __cplusplus
struct class_14668f230 * ctor(); struct class_14668f230 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f230) == 88, "");

struct class_14668f230;

extern const uint8_t g_14668f230[];

struct class_14668f230 *sub_1448cbf50(void);
void sub_1448cbf80(uint64_t a1, struct class_14668f230 *a2);

#ifdef __cplusplus
}
#endif
