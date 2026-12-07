#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"

#define FD_SLOTS_class_1464ef7f0 FD_SLOTS_class_1464ecb40
struct class_1464ef7f0_vtbl { FD_SLOTS_class_1464ef7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef7f0_vtbl) == 88, "");
#define FD_FIELDS_class_1464ef7f0 FD_FIELDS_class_1464ecb40 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464ef7f0 { union { struct class_1464ef7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ef7f0 
#ifdef __cplusplus
int32_t vf2(struct s_14372ef70_1 *a2); int8_t vf7(struct s_140829800_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef7f0) == 24, "");

struct class_1464ef7f0;

extern const uint8_t g_1464ef7f0[];

struct class_1464ef7f0 *sub_14372eea0(void);
void sub_14372eee0(uint64_t a1, struct class_1464ef7f0 *a2);

#ifdef __cplusplus
}
#endif
