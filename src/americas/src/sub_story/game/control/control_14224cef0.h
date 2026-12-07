#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"

#define FD_SLOTS_class_14619a5a0 FD_SLOTS_class_146196cb0
struct class_14619a5a0_vtbl { FD_SLOTS_class_14619a5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a5a0_vtbl) == 200, "");
#define FD_FIELDS_class_14619a5a0 FD_FIELDS_class_146196cb0 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_14619a5a0 { union { struct class_14619a5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619a5a0 
#ifdef __cplusplus
int8_t vf17(); struct class_14619a5a0 * ctor(); struct class_14619a5a0 * vf5(uint32_t a2); void vf24(struct s_140c192b0_35 *a2, uint64_t a3, uint8_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619a5a0) == 88, "");

struct class_14619a5a0;

void sub_14224cef0(uint64_t a1, struct class_14619a5a0 *a2);

#ifdef __cplusplus
}
#endif
