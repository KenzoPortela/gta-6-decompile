#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"

#define FD_SLOTS_class_14638b110 FD_SLOTS_class_14638b0b0
struct class_14638b110_vtbl { FD_SLOTS_class_14638b110 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b110_vtbl) == 48, "");
#define FD_FIELDS_class_14638b110 FD_FIELDS_class_14638b0b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[3]; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[32]; \
            uint32_t f0x5c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[9]; \
            uint8_t f0x31_8; \
        }; \
    };
struct class_14638b110 { union { struct class_14638b110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b110 
#ifdef __cplusplus
struct class_14638b110 * ctor(); struct class_14638b110 * deleting_dtor(uint32_t a2); struct class_1465c7110 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b110) == 96, "");
#define s_141b9e900_32 class_146628a10

struct class_14638b110;
struct class_1465c7110;

extern const uint8_t g_1465c7110[];


#ifdef __cplusplus
}
#endif
