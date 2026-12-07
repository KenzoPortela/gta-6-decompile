#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"

#define FD_SLOTS_class_14638af30 FD_SLOTS_class_14638ae70
struct class_14638af30_vtbl { FD_SLOTS_class_14638af30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638af30_vtbl) == 56, "");
#define FD_FIELDS_class_14638af30 FD_FIELDS_class_14638ae70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[48]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[64]; \
            uint32_t f0x60_32; \
        }; \
    };
struct class_14638af30 { union { struct class_14638af30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638af30 
#ifdef __cplusplus
struct class_14638af30 * ctor(); struct class_14638af30 * deleting_dtor(uint32_t a2); struct class_1465144d0 * vf1(uint64_t a2, uint32_t a3); uint64_t vf2(struct s_140007b80_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638af30) == 112, "");

struct class_14638af30;

struct class_14638af30 *sub_142e5d140(void);

#ifdef __cplusplus
}
#endif
