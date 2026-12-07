#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"

#define FD_SLOTS_class_14619a320 FD_SLOTS_class_146196cb0
struct class_14619a320_vtbl { FD_SLOTS_class_14619a320 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a320_vtbl) == 200, "");
#define FD_FIELDS_class_14619a320 FD_FIELDS_class_146196cb0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14619a320 { union { struct class_14619a320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619a320 
#ifdef __cplusplus
void vf24(struct s_140c192b0_35 *a2, uint64_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619a320) == 32, "");

struct class_14619a320;

extern const uint8_t g_14619a320[];

struct class_14619a320 *sub_14224d7a0(void);
void sub_14224d7e0(uint64_t a1, struct class_14619a320 *a2);

#ifdef __cplusplus
}
#endif
