#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"

#define FD_SLOTS_class_146625220 FD_SLOTS_class_146625370 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146625220_vtbl { FD_SLOTS_class_146625220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625220_vtbl) == 40, "");
#define FD_FIELDS_class_146625220 FD_FIELDS_class_146625370 \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146625220 { union { struct class_146625220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625220 
#ifdef __cplusplus
struct class_146625220 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625220) == 64, "");

struct class_146625220;

extern const uint8_t g_146625220[];
extern const uint8_t g_146625250[];

struct class_146625220 *sub_1422f85a0(void);

#ifdef __cplusplus
}
#endif
