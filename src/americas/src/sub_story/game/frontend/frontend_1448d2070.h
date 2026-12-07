#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668db30 FD_SLOTS_class_14671b360
struct class_14668db30_vtbl { FD_SLOTS_class_14668db30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668db30_vtbl) == 40, "");
#define FD_SLOTS_class_14668db60 FD_SLOTS_class_14668db30
struct class_14668db60_vtbl { FD_SLOTS_class_14668db60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668db60_vtbl) == 40, "");
#define FD_FIELDS_class_14668db30 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint16_t f0x3c_16; \
    uint8_t _pad_0x3e[2]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[28];
struct class_14668db30 { union { struct class_14668db30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668db30 
#ifdef __cplusplus
struct class_14668db30 * ctor(); struct class_14668db30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668db30) == 112, "");
#define FD_FIELDS_class_14668db60 FD_FIELDS_class_14668db30 \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[12];
struct class_14668db60 { union { struct class_14668db60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668db60 
#ifdef __cplusplus
struct class_14668db60 * ctor(); struct class_14668db60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668db60) == 144, "");

struct class_14668db60;

extern const uint8_t g_14668db60[];

struct class_14668db60 *sub_1448d2070(void);
void sub_1448d20a0(uint64_t a1, struct class_14668db60 *a2);

#ifdef __cplusplus
}
#endif
