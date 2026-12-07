#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2830 FD_SLOTS_class_1465a28e0
struct class_1465a2830_vtbl { FD_SLOTS_class_1465a2830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2830_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2830 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465a2830 { union { struct class_1465a2830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2830 
#ifdef __cplusplus
int32_t vf4(struct s_1400095e0_35 *a2); int32_t vf6(); int8_t vf1(struct s_14409c0c0_0 *a2); struct class_1465a2830 * ctor(); struct class_1465a2830 * ctor_2(); struct class_1465a2830 * deleting_dtor(uint32_t a2); struct class_1465a2830 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2830) == 40, "");
struct s_1400059c0_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[19];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400059c0_0) == 32, "");
#define s_1400059c0_32 class_1465a20d0

struct s_1400059c0_0;

struct s_1400059c0_0 *sub_1400059c0(struct s_1400059c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
