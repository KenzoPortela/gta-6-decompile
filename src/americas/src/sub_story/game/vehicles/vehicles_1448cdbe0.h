#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668ee90 FD_SLOTS_class_14671b360
struct class_14668ee90_vtbl { FD_SLOTS_class_14668ee90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ee90_vtbl) == 40, "");
#define FD_FIELDS_class_14668ee90 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_14668ee90 { union { struct class_14668ee90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ee90 
#ifdef __cplusplus
struct class_14668ee90 * ctor(); struct class_14668ee90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ee90) == 72, "");

struct class_14668ee90;

struct class_14668ee90 *sub_1448cdbe0(void);

#ifdef __cplusplus
}
#endif
