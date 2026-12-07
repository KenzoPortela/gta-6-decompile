#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"

#define FD_SLOTS_class_1465e2180 FD_SLOTS_class_14667a9f0 \
    fn_t vf13; \
    fn_t vf14;
struct class_1465e2180_vtbl { FD_SLOTS_class_1465e2180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2180_vtbl) == 120, "");
#define FD_FIELDS_class_1465e2180 FD_FIELDS_class_14667a9f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x40[40]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[8]; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            union { uint64_t f0x88_64; struct class_14633bb20 *f0x88_p; }; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[80]; \
            uint32_t f0x90_32; \
        }; \
    };
struct class_1465e2180 { union { struct class_1465e2180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2180 
#ifdef __cplusplus
int32_t vf5(); int8_t vf4(uint32_t a2, int32_t a3); int8_t vf6(struct s_1409570c0_1 *a2); struct class_1465e2180 * ctor(void *a2); struct class_1465e2180 * vf0(uint32_t a2, uint32_t a3); uint64_t vf12(); uint64_t vf13(); void ctor_2(uint64_t a2, uint64_t a3); void sub_1407ff850(struct class_14633bb20 *a2); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2180) == 148, "");

struct class_1465e2180;


#ifdef __cplusplus
}
#endif
