#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"

#define FD_FIELDS_class_1461bb2e0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[55];
struct class_1461bb2e0 {
    union {
        struct __attribute__((packed)) { union { struct class_1461bb2e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bb2e0 };
        struct __attribute__((packed)) { uint8_t _at_class_1466259a0_base[1]; struct class_1466259a0 class_1466259a0_base; };
    };
#ifdef __cplusplus
struct class_1461bb2e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb2e0) == 96, "");

struct class_1461bb2e0;

struct class_1461bb2e0 *sub_1423574d0(void);
void sub_142357500(uint64_t a1, struct class_1461bb2e0 *a2);

#ifdef __cplusplus
}
#endif
