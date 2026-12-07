#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146687600 FD_SLOTS_class_146687200
struct class_146687600_vtbl { FD_SLOTS_class_146687600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687600_vtbl) == 504, "");
#define FD_FIELDS_class_146687600 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64; \
        }; \
    };
struct class_146687600 { union { struct class_146687600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687600 
#ifdef __cplusplus
int32_t vf47(); int32_t vf48(); struct class_146687600 * deleting_dtor(uint32_t a2); uint64_t vf49(); void sub_14488c370(); void vf43(); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687600) == 288, "");

struct class_146687600;

extern const uint8_t g_146687600[];

struct class_146687600 *sub_14488bea0(uint64_t a1);
struct class_146687600 *sub_14488bf60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
