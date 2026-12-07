#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#define s_141cd8ba0_32 s_140a5e540_42

#define FD_SLOTS_class_146645ea0 FD_SLOTS_class_146645dc0
struct class_146645ea0_vtbl { FD_SLOTS_class_146645ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645ea0_vtbl) == 24, "");
#define FD_FIELDS_class_146645ea0 FD_FIELDS_class_146645dc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146645ea0 { union { struct class_146645ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645ea0 
#ifdef __cplusplus
struct class_1465b8340 * vf1(); struct class_146645ea0 * ctor(); struct class_146645ea0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645ea0) == 64, "");
#define s_141cd8ba0_1 class_146645ea0

struct class_1465b8340;
struct class_146645ea0;

extern const uint8_t g_1465b8340[];


#ifdef __cplusplus
}
#endif
