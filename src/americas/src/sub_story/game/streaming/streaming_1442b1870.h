#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b13c0.h"

#define FD_SLOTS_class_1465d0540 FD_SLOTS_class_1465d04e0
struct class_1465d0540_vtbl { FD_SLOTS_class_1465d0540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0540_vtbl) == 96, "");
#define FD_FIELDS_class_1465d0540 FD_FIELDS_class_1465d04e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465d0540 { union { struct class_1465d0540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0540 
#ifdef __cplusplus
struct class_1465d0540 * ctor(); void * vf11(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0540) == 32, "");

struct class_1465d0540;

extern const uint8_t g_1465d0540[];

struct class_1465d0540 *sub_1442b1870(void);
void sub_1442b18a0(uint64_t a1, struct class_1465d0540 *a2);

#ifdef __cplusplus
}
#endif
