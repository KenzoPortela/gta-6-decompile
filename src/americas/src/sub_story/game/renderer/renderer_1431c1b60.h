#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#define s_1431c1c00_32 s_140001440_32
#define s_1431c1c00_33 s_140247060_32

#define FD_SLOTS_class_1463d5fc0 FD_SLOTS_class_1463d6080
struct class_1463d5fc0_vtbl { FD_SLOTS_class_1463d5fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5fc0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d5fc0 FD_FIELDS_class_1463d6080 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32;
struct class_1463d5fc0 { union { struct class_1463d5fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5fc0 
#ifdef __cplusplus
struct class_1463d5fc0 * ctor(struct class_1463d6210 *a2, uint64_t a3); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5fc0) == 44, "");
#define s_1431c1b60_32 class_146628a10

struct class_1463d5fc0;
struct class_1463d6210;

extern const uint8_t g_1463d5fc0[];


#ifdef __cplusplus
}
#endif
