#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_141726900_0 s_140180f00_0

#define FD_SLOTS_class_146632ee0 FD_SLOTS_class_146639ac0
struct class_146632ee0_vtbl { FD_SLOTS_class_146632ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632ee0_vtbl) == 8, "");
#define FD_FIELDS_class_146632ee0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64;
struct class_146632ee0 { union { struct class_146632ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632ee0 
#ifdef __cplusplus
struct class_146632ee0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632ee0) == 56, "");

struct s_140180f00_0;

extern const uint8_t g_146632ee0[];

struct s_141726900_0 *sub_141726900(struct s_141726900_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
