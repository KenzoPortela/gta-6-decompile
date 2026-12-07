#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd920.h"

#define FD_SLOTS_class_14668eed8 FD_SLOTS_class_14668eec8
struct class_14668eed8_vtbl { FD_SLOTS_class_14668eed8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668eed8_vtbl) == 16, "");
#define FD_SLOTS_class_146693a18 FD_SLOTS_class_14668eed8
struct class_146693a18_vtbl { FD_SLOTS_class_146693a18 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693a18_vtbl) == 16, "");
#define FD_FIELDS_class_14668eed8 FD_FIELDS_class_14668eec8 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64; \
    uint16_t f0x40_16; \
    uint8_t _pad_0x42[2]; \
    uint32_t f0x44_32;
struct class_14668eed8 { union { struct class_14668eed8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668eed8 
#ifdef __cplusplus
struct class_14668eed8 * ctor(); struct class_14668eed8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668eed8) == 72, "");
#define FD_FIELDS_class_146693a18 FD_FIELDS_class_14668eed8
struct class_146693a18 { union { struct class_146693a18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693a18 
#ifdef __cplusplus
struct class_146693a18 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693a18) == 72, "");

struct class_146693a18;

extern const uint8_t g_146693a18[];

struct class_146693a18 *sub_1448cd8b0(void);
void sub_1448cd8f0(uint64_t a1, struct class_146693a18 *a2);

#ifdef __cplusplus
}
#endif
