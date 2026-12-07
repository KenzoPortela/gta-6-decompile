#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2bb0 FD_SLOTS_class_1465a28e0
struct class_1465a2bb0_vtbl { FD_SLOTS_class_1465a2bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2bb0_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2bb0 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[3]; \
            uint8_t f0x27_8; \
            uint8_t _pad_0x28[48]; \
            uint64_t f0x58_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[4]; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1465a2bb0 { union { struct class_1465a2bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2bb0 
#ifdef __cplusplus
int32_t vf6(); int8_t vf1(struct s_14409a2f0_1 *a2); struct class_1465a2bb0 * ctor(); struct class_1465a2bb0 * vf0(); uint64_t vf4(struct s_1400f5270_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2bb0) == 96, "");
#define s_140825ed0_1 class_1465a2bb0

struct class_1465a28e0;
#define s_140825ed0_1 class_1465a2bb0
struct class_1465a2bb0;


#ifdef __cplusplus
}
#endif
