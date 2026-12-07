#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#define s_1431c19f0_32 s_140001440_32

#define FD_SLOTS_class_1463d5fe0 FD_SLOTS_class_1463d6080
struct class_1463d5fe0_vtbl { FD_SLOTS_class_1463d5fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5fe0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d5fe0 FD_FIELDS_class_1463d6080 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8;
struct class_1463d5fe0 { union { struct class_1463d5fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5fe0 
#ifdef __cplusplus
struct class_1463d5fe0 * ctor(struct class_1463d6230 *a2, uint64_t a3); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5fe0) == 33, "");
#define s_1431c1950_32 class_146628a10

struct class_1463d5fe0;
struct class_1463d6230;

extern const uint8_t g_1463d5fe0[];


#ifdef __cplusplus
}
#endif
