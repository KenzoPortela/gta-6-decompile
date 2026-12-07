#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"

#define FD_SLOTS_class_14630fdb0 FD_SLOTS_class_14630fe20
struct class_14630fdb0_vtbl { FD_SLOTS_class_14630fdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630fdb0_vtbl) == 88, "");
#define FD_FIELDS_class_14630fdb0 FD_FIELDS_class_14630fe20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14630fdb0 { union { struct class_14630fdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630fdb0 
#ifdef __cplusplus
int32_t vf7(void *a2); struct class_14630fdb0 * ctor(); struct class_14630fdb0 * ctor_2(struct class_14630fdb0 *a2); struct class_14630fdb0 * vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630fdb0) == 48, "");

struct class_14630fdb0;

void sub_142a44f10(uint64_t a1, struct class_14630fdb0 *a2);

#ifdef __cplusplus
}
#endif
