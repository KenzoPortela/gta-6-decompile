#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d25600_32 s_140002320_36
#define s_142d25600_33 s_1400019e0_34
#define s_142d25600_34 s_140002320_36

#define FD_SLOTS_class_146371260 FD_SLOTS_class_1463711e0
struct class_146371260_vtbl { FD_SLOTS_class_146371260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371260_vtbl) == 24, "");
#define FD_FIELDS_class_146371260 FD_FIELDS_class_1463711e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3a4[28]; \
            uint32_t f0x3c0_32; \
            uint8_t _pad_0x3c4[20]; \
            uint32_t f0x3d8_32; \
            uint8_t _pad_0x3dc[20]; \
            uint32_t f0x3f0_32; \
            uint8_t _pad_0x3f4[20]; \
            uint32_t f0x408_32; \
            uint8_t _pad_0x40c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3a4[100]; \
            uint64_t f0x408_64; \
        }; \
    };
struct class_146371260 { union { struct class_146371260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371260 
#ifdef __cplusplus
struct class_14636cda0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371260) == 1040, "");

struct class_14636cda0;
struct class_146371260;

extern const uint8_t g_146371260[];


#ifdef __cplusplus
}
#endif
