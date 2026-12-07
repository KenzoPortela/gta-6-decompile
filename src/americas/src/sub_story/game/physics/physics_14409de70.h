#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a3490 FD_SLOTS_class_1465a28e0
struct class_1465a3490_vtbl { FD_SLOTS_class_1465a3490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3490_vtbl) == 72, "");
#define FD_FIELDS_class_1465a3490 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465a3490 { union { struct class_1465a3490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3490 
#ifdef __cplusplus
int8_t vf1(struct s_140003c30_33 *a2); struct class_1465a3490 * ctor(); struct class_1465a3490 * deleting_dtor(uint32_t a2); struct class_1465a3490 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3490) == 40, "");

struct class_1465a3490;

struct class_1465a3490 *sub_14409de70(void);

#ifdef __cplusplus
}
#endif
