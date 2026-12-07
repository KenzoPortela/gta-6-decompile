#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_141285a30_32 s_140001550_32
#define s_141285a30_33 s_140003a10_33
#define s_141285a30_34 s_140003fc0_33

#define FD_SLOTS_class_146476b00 FD_SLOTS_class_14647b600
struct class_146476b00_vtbl { FD_SLOTS_class_146476b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476b00_vtbl) == 56, "");
#define FD_FIELDS_class_146476b00 FD_FIELDS_class_14647b600 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8;
struct class_146476b00 { union { struct class_146476b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476b00 
#ifdef __cplusplus
struct class_146476b00 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476b00) == 53, "");
#define s_141285990_32 class_146628a10

struct class_146476b00;

extern const uint8_t g_146476b00[];

struct class_146476b00 *class_146479180__vf4(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
