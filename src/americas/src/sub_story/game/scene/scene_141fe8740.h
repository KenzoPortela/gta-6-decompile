#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acd00 FD_SLOTS_class_1463a1e70
struct class_1463acd00_vtbl { FD_SLOTS_class_1463acd00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd00_vtbl) == 48, "");
#define FD_FIELDS_class_1463acd00 FD_FIELDS_class_1463a1e70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463acd00 { union { struct class_1463acd00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acd00 
#ifdef __cplusplus
void * vf3(void *a2, struct s_142f06c60_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd00) == 24, "");

struct class_1463acd00;

extern const uint8_t g_1463acd00[];

struct class_1463acd00 *sub_141fe8740(void);

#ifdef __cplusplus
}
#endif
