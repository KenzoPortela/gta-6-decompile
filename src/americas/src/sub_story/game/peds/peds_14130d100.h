#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"

#define FD_SLOTS_class_1463a8170 FD_SLOTS_class_1463a0140
struct class_1463a8170_vtbl { FD_SLOTS_class_1463a8170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8170_vtbl) == 160, "");
#define FD_SLOTS_class_1463ac1e0 FD_SLOTS_class_1463a0120
struct class_1463ac1e0_vtbl { FD_SLOTS_class_1463ac1e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac1e0_vtbl) == 32, "");
#define FD_FIELDS_class_1463a8170 FD_FIELDS_class_1463a0140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[4]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1463a8170 { union { struct class_1463a8170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8170 
#ifdef __cplusplus
int32_t vf14(); uint64_t vf15(uint32_t a2, uint8_t a3); uint64_t vf19(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8170) == 48, "");
#define FD_FIELDS_class_1463ac1e0 FD_FIELDS_class_1463a0120
struct class_1463ac1e0 { union { struct class_1463ac1e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac1e0 
#ifdef __cplusplus
struct class_1463a8170 * vf2(uint32_t a2); struct class_1463ac1e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac1e0) == 140, "");

struct class_1463a8170;
struct class_1463ac1e0;

extern const uint8_t g_1463a8170[];


#ifdef __cplusplus
}
#endif
