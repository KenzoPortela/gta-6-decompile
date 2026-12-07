#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650db70 FD_SLOTS_class_14650a740
struct class_14650db70_vtbl { FD_SLOTS_class_14650db70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650db70_vtbl) == 80, "");
#define FD_FIELDS_class_14650db70 FD_FIELDS_class_14650a740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[20]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14650db70 { union { struct class_14650db70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650db70 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650db70 * ctor(); struct class_14650db70 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650db70) == 64, "");

struct class_14650db70;

struct class_14650db70 *sub_143791ac0(void);

#ifdef __cplusplus
}
#endif
