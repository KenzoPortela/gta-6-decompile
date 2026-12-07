#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140ed0470.h"

#define FD_SLOTS_class_1463b08d0 FD_SLOTS_class_1463b0810 \
    fn_t vf6;
struct class_1463b08d0_vtbl { FD_SLOTS_class_1463b08d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b08d0_vtbl) == 56, "");
#define FD_FIELDS_class_1463b08d0 FD_FIELDS_class_1463b0810 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[24]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_1463b08d0 { union { struct class_1463b08d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b08d0 
#ifdef __cplusplus
int32_t vf6(struct s_141b2a550_1 *a2, void *a3); struct class_1463b08d0 * ctor(); struct class_1463b0a80 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b08d0) == 48, "");

struct class_1463b08d0;

struct class_1463b08d0 *sub_140ed0440(void);

#ifdef __cplusplus
}
#endif
