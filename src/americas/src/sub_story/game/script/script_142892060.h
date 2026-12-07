#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1428920d0.h"

#define FD_SLOTS_class_1463a7b90 FD_SLOTS_class_1463a7e00
struct class_1463a7b90_vtbl { FD_SLOTS_class_1463a7b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7b90_vtbl) == 72, "");
#define FD_FIELDS_class_1463a7b90 FD_FIELDS_class_1463a7e00 \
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
struct class_1463a7b90 { union { struct class_1463a7b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7b90 
#ifdef __cplusplus
struct class_1463a7b90 * deleting_dtor(uint32_t a2); void * vf7(uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7b90) == 48, "");

struct class_1463a7b90;

extern const uint8_t g_1463a7b90[];

struct class_1463a7b90 *sub_142892060(void);

#ifdef __cplusplus
}
#endif
