#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_141aa1200_33 s_1416a3d50_33

#define FD_SLOTS_class_14669ee58 FD_SLOTS_class_146187b70
struct class_14669ee58_vtbl { FD_SLOTS_class_14669ee58 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ee58_vtbl) == 16, "");
#define FD_FIELDS_class_14669ee58 FD_FIELDS_class_146187b70
struct class_14669ee58 { union { struct class_14669ee58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ee58 
#ifdef __cplusplus
struct class_14669ee58 * ctor(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ee58) == 4232, "");
struct s_141aa1200_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa1200_32) == 20, "");

struct class_14669ee58;

extern const uint8_t g_14669ee58[];

int32_t sub_141aa1200(void *a1);

#ifdef __cplusplus
}
#endif
