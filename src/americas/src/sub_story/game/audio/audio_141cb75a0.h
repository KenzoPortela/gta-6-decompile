#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_141cb75a0_34 s_140212fd0_33
#define s_141cb75a0_32 s_140214df0_32
#define s_141cb75a0_33 s_140001440_32

#define FD_SLOTS_class_1465c89f0 FD_SLOTS_class_14647da00
struct class_1465c89f0_vtbl { FD_SLOTS_class_1465c89f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c89f0_vtbl) == 104, "");
#define FD_FIELDS_class_1465c89f0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x30_16; \
        }; \
    };
struct class_1465c89f0 { union { struct class_1465c89f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c89f0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465c89f0 * ctor(struct class_1465d4aa0 *a2, void *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c89f0) == 50, "");
#define s_141cb75a0_0 class_1465c89f0

struct class_1465c89f0;

void sub_141cb75a0(struct class_1465c89f0 *a1);

#ifdef __cplusplus
}
#endif
