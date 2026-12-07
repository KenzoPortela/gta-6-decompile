#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a2490 FD_SLOTS_class_1463a2290
struct class_1463a2490_vtbl { FD_SLOTS_class_1463a2490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2490_vtbl) == 128, "");
#define FD_FIELDS_class_1463a2490 FD_FIELDS_class_1463a2290 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[4]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1463a2490 { union { struct class_1463a2490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2490 
#ifdef __cplusplus
int32_t vf13(); int32_t vf7(void *a2); struct class_1463a2490 * ctor(); struct class_1463a2490 * deleting_dtor(uint32_t a2); uint64_t vf10(void *a2, uint64_t a3); uint64_t vf11(); uint64_t vf2(void *a2); uint64_t vf4(void *a2); uint64_t vf5(void *a2); uint64_t vf8(void *a2, uint64_t a3); uint64_t vf9(void *a2, uint64_t a3); void dtor(); void vf12(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2490) == 56, "");

struct class_1463a2490;


#ifdef __cplusplus
}
#endif
