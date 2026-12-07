#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"

#define FD_FIELDS_class_14630ff60 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_14630ff60 {
    union {
        struct __attribute__((packed)) { union { struct class_14630ff60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630ff60 };
        struct __attribute__((packed)) { uint8_t _at_class_14630fe20_base[1]; struct class_14630fe20 class_14630fe20_base; };
    };
#ifdef __cplusplus
struct class_14630ff60 * ctor(); struct class_14630ff60 * ctor_2(struct class_14630fe20 *a2); void sub_141972600();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630ff60) == 33, "");

struct class_14630ff60;

struct class_14630ff60 *sub_1418f9be0(void);

#ifdef __cplusplus
}
#endif
