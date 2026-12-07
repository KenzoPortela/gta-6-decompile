#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"

#define FD_SLOTS_class_1463f0c00 FD_SLOTS_class_1463efe40
struct class_1463f0c00_vtbl { FD_SLOTS_class_1463f0c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0c00_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0c00 FD_FIELDS_class_1463efe40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[64]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[64]; \
            uint64_t f0x78_64; \
        }; \
    };
struct class_1463f0c00 { union { struct class_1463f0c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0c00 
#ifdef __cplusplus
struct class_1463f0c00 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0c00 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0c00) == 128, "");

struct class_1463f0c00;

extern const uint8_t g_1463f0c00[];


#ifdef __cplusplus
}
#endif
