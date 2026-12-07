#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"

#define FD_SLOTS_class_1461ae860 FD_SLOTS_class_1461ae6b0
struct class_1461ae860_vtbl { FD_SLOTS_class_1461ae860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae860_vtbl) == 56, "");
#define FD_FIELDS_class_1461ae860 FD_FIELDS_class_1461ae6b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_1461ae860 { union { struct class_1461ae860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae860 
#ifdef __cplusplus
struct class_1461ae860 * ctor(); uint64_t vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae860) == 64, "");

struct class_1461ae860;

struct class_1461ae860 *sub_141975a30(void);

#ifdef __cplusplus
}
#endif
