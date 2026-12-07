#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a3580 FD_SLOTS_class_1465a28e0
struct class_1465a3580_vtbl { FD_SLOTS_class_1465a3580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3580_vtbl) == 72, "");
#define FD_FIELDS_class_1465a3580 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[4]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_1465a3580 { union { struct class_1465a3580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3580 
#ifdef __cplusplus
int8_t vf1(struct s_14409c0c0_0 *a2); struct class_1465a3580 * ctor(); struct class_1465a3580 * deleting_dtor(uint32_t a2); struct class_1465a3580 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3580) == 40, "");

struct class_1465a3580;

struct class_1465a3580 *sub_14409cd80(void);

#ifdef __cplusplus
}
#endif
