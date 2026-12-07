#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"
#define s_140ecf200_32 s_140001550_32
#define s_140ecf200_33 s_140003a10_33
#define s_140ecf200_34 s_140003fc0_33

#define FD_SLOTS_class_1465e5db0 FD_SLOTS_class_1465e5d70
struct class_1465e5db0_vtbl { FD_SLOTS_class_1465e5db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5db0_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5db0 FD_FIELDS_class_1465e5d70 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465e5db0 { union { struct class_1465e5db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5db0 
#ifdef __cplusplus
struct class_1465e5db0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5db0) == 32, "");

struct class_14669ab70;

extern const uint8_t g_14669ab70[];


#ifdef __cplusplus
}
#endif
