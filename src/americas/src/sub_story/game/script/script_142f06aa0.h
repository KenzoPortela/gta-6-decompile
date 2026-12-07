#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acd60 FD_SLOTS_class_1463a1e70
struct class_1463acd60_vtbl { FD_SLOTS_class_1463acd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd60_vtbl) == 48, "");
#define FD_FIELDS_class_1463acd60 FD_FIELDS_class_1463a1e70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463acd60 { union { struct class_1463acd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acd60 
#ifdef __cplusplus
struct class_1463acd60 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_142f06b40_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd60) == 48, "");

struct class_1463acd60;

extern const uint8_t g_1463acd60[];

void sub_142f06aa0(uint64_t a1, struct class_1463acd60 *a2);

#ifdef __cplusplus
}
#endif
