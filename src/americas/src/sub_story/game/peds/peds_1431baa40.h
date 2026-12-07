#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"

#define FD_SLOTS_class_1463d60e0 FD_SLOTS_class_1463d6080 \
    fn_t vf3;
struct class_1463d60e0_vtbl { FD_SLOTS_class_1463d60e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d60e0_vtbl) == 32, "");
#define FD_SLOTS_class_1463d5fa0 FD_SLOTS_class_1463d60e0
struct class_1463d5fa0_vtbl { FD_SLOTS_class_1463d5fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5fa0_vtbl) == 32, "");
#define FD_FIELDS_class_1463d60e0 FD_FIELDS_class_1463d6080 \
    uint64_t f0x18_64;
struct class_1463d60e0 { union { struct class_1463d60e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d60e0 
#ifdef __cplusplus
struct class_1463d60e0 * ctor(struct class_1463d6350 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d60e0) == 32, "");
#define FD_FIELDS_class_1463d5fa0 FD_FIELDS_class_1463d60e0 \
    uint32_t f0x20_32;
struct class_1463d5fa0 { union { struct class_1463d5fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5fa0 
#ifdef __cplusplus
float vf3(); struct class_1463d5fa0 * ctor(struct class_1463d6350 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5fa0) == 36, "");
#define s_1431baaf0_1 class_1463d6350
#define s_1431baa40_32 class_146628a10

struct class_1463d5fa0;
struct class_1463d60e0;
struct class_1463d6350;

extern const uint8_t g_1463d5fa0[];
extern const uint8_t g_1463d60e0[];


#ifdef __cplusplus
}
#endif
