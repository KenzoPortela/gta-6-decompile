#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_141974d20.h"

#define FD_SLOTS_class_146526dc0 FD_SLOTS_class_146526da0
struct class_146526dc0_vtbl { FD_SLOTS_class_146526dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526dc0_vtbl) == 32, "");
#define FD_FIELDS_class_146526dc0 FD_FIELDS_class_146526da0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146526dc0 { union { struct class_146526dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526dc0 
#ifdef __cplusplus
struct class_146526dc0 * ctor(); uint64_t vf2(uint128_t a2, uint128_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526dc0) == 32, "");

struct class_146526dc0;

void sub_143a95700(uint64_t a1, struct class_146526dc0 *a2);

#ifdef __cplusplus
}
#endif
