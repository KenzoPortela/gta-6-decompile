#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_FIELDS_class_1461a4170 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[416];
struct class_1461a4170 {
    union {
        struct __attribute__((packed)) { union { struct class_1461a4170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a4170 };
        struct __attribute__((packed)) { uint8_t _at_class_146310470_base[1]; struct class_146310470 class_146310470_base; };
    };
#ifdef __cplusplus
struct class_1461a4170 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4170) == 464, "");

struct class_1461a4170;

void sub_1422a5ca0(uint64_t a1, struct class_1461a4170 *a2);

#ifdef __cplusplus
}
#endif
