#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1428922f0.h"

#define FD_SLOTS_class_1463a7c30 FD_SLOTS_class_1463a7be0
struct class_1463a7c30_vtbl { FD_SLOTS_class_1463a7c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7c30_vtbl) == 72, "");
#define FD_FIELDS_class_1463a7c30 FD_FIELDS_class_1463a7be0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463a7c30 { union { struct class_1463a7c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7c30 
#ifdef __cplusplus
struct class_1463a7c30 * deleting_dtor(uint32_t a2); uint64_t vf3(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7c30) == 48, "");

struct class_1463a7c30;

extern const uint8_t g_1463a7c30[];

struct class_1463a7c30 *sub_142892280(void);

#ifdef __cplusplus
}
#endif
