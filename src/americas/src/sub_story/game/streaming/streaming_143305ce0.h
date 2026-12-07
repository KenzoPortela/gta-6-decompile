#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

#define FD_SLOTS_class_1463f5250 FD_SLOTS_class_1463f31c0
struct class_1463f5250_vtbl { FD_SLOTS_class_1463f5250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5250_vtbl) == 24, "");
#define FD_FIELDS_class_1463f5250 FD_FIELDS_class_1463f31c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463f5250 { union { struct class_1463f5250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5250 
#ifdef __cplusplus
struct class_1463f5250 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5250) == 40, "");

struct class_1463f5250;

extern const uint8_t g_1463f5250[];

struct class_1463f5250 *sub_143305ce0(void);
void sub_143305d20(uint64_t a1, struct class_1463f5250 *a2);

#ifdef __cplusplus
}
#endif
