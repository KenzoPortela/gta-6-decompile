#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1415a37d0.h"
#define s_141a56900_32 s_140001550_32
#define s_141a56900_33 s_140003a10_33
#define s_141a56900_34 s_140003fc0_33

#define FD_SLOTS_class_1465298c0 FD_SLOTS_class_1465298a0
struct class_1465298c0_vtbl { FD_SLOTS_class_1465298c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465298c0_vtbl) == 16, "");
#define FD_FIELDS_class_1465298c0 FD_FIELDS_class_1465298a0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[2]; \
    uint16_t f0x32_16; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1465298c0 { union { struct class_1465298c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465298c0 
#ifdef __cplusplus
struct class_1465298c0 * ctor(); struct class_1465298c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465298c0) == 64, "");

struct class_1465298c0;

extern const uint8_t g_1465298c0[];

void sub_141a568f0(uint64_t a1, struct class_1465298c0 *a2);

#ifdef __cplusplus
}
#endif
