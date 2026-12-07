#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#define s_1409e4590_0 s_14052fd40_0
#define s_1409e4590_32 s_14052fd70_32

#define FD_SLOTS_class_1461acf10 FD_SLOTS_class_1461acb70
struct class_1461acf10_vtbl { FD_SLOTS_class_1461acf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acf10_vtbl) == 64, "");
#define FD_FIELDS_class_1461acf10 FD_FIELDS_class_1461acb70 \
    uint8_t f0x10_8;
struct class_1461acf10 { union { struct class_1461acf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acf10 
#ifdef __cplusplus
struct class_1461acf10 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acf10) == 17, "");

struct class_1461acf10;
struct s_14052fd40_0;

extern const uint8_t g_1461acf10[];

void *sub_1409e4590(struct s_1409e4590_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
