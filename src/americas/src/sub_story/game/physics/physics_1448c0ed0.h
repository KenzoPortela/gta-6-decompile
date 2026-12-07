#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c0f10_32 s_140001550_32
#define s_1448c0f10_33 s_140003a10_33
#define s_1448c0f10_34 s_140003fc0_33

#define FD_SLOTS_class_146692090 FD_SLOTS_class_14671b360
struct class_146692090_vtbl { FD_SLOTS_class_146692090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692090_vtbl) == 40, "");
#define FD_FIELDS_class_146692090 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146692090 { union { struct class_146692090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692090 
#ifdef __cplusplus
struct class_146692090 * ctor(); struct class_146692090 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692090) == 96, "");

struct class_146692090;

extern const uint8_t g_146692090[];

struct class_146692090 *sub_1448c0ed0(void);
void sub_1448c0f00(uint64_t a1, struct class_146692090 *a2);

#ifdef __cplusplus
}
#endif
