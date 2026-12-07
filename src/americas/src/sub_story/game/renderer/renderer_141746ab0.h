#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

#define FD_SLOTS_class_1465e3260 FD_SLOTS_class_1465e1ef0 \
    fn_t vf20; \
    fn_t vf21;
struct class_1465e3260_vtbl { FD_SLOTS_class_1465e3260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3260_vtbl) == 176, "");
#define FD_FIELDS_class_1465e3260 FD_FIELDS_class_1465e1ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[20]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint16_t f0x3c_16; \
            uint8_t f0x3e_8; \
            uint8_t _pad_0x3f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[33]; \
            uint8_t f0x3d_8; \
        }; \
    };
struct class_1465e3260 { union { struct class_1465e3260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3260 
#ifdef __cplusplus
struct class_1465e3260 * ctor(struct s_14001b020_1 *a2); struct class_1465e3260 * deleting_dtor(uint32_t a2); void dtor(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3260) == 64, "");

struct class_1465e3260;

extern const uint8_t g_1465e3260[];


#ifdef __cplusplus
}
#endif
