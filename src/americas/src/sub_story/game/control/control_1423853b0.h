#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

#define FD_SLOTS_class_1461cce20 FD_SLOTS_class_1461c18f0 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461cce20_vtbl { FD_SLOTS_class_1461cce20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cce20_vtbl) == 88, "");
#define FD_FIELDS_class_1461cce20 FD_FIELDS_class_1461c18f0 \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[16]; \
    uint16_t f0x78_16; \
    uint8_t _pad_0x7a[14];
struct class_1461cce20 { union { struct class_1461cce20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cce20 
#ifdef __cplusplus
struct class_1461cce20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cce20) == 136, "");

struct class_1461cce20;

extern const uint8_t g_1461cce20[];
extern const uint8_t g_1461cce80[];
extern const uint8_t g_1461cceb0[];

struct class_1461cce20 *sub_1423853b0(void);
void sub_142385420(uint64_t a1, struct class_1461cce20 *a2);

#ifdef __cplusplus
}
#endif
