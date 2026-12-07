#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"

#define FD_SLOTS_class_1463ccba0 FD_SLOTS_class_1463ccb30
struct class_1463ccba0_vtbl { FD_SLOTS_class_1463ccba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ccba0_vtbl) == 104, "");
#define FD_FIELDS_class_1463ccba0 FD_FIELDS_class_1463ccb30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x60[12]; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint64_t f0x7c_64; \
            uint8_t _pad_0x84[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x60[24]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
        }; \
    };
struct class_1463ccba0 { union { struct class_1463ccba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ccba0 
#ifdef __cplusplus
float vf10(uint32_t a2); int32_t vf4(uint64_t a2, int32_t a3, void *a4, uint64_t a5); int32_t vf5(); int8_t vf11(void *a2, uint8_t a3); int8_t vf3(void *a2, float a3); struct class_1463ccba0 * ctor(); struct class_1463ccba0 * deleting_dtor(uint32_t a2); uint128_t vf6(void *a2, void *a3); uint64_t vf1(uint32_t a2); uint64_t vf2(void *a2, struct class_1461f7650 *a3, uint8_t a4, uint8_t a5, uint8_t a6); void * vf7(void *a2); void * vf9(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ccba0) == 136, "");

struct class_1463ccba0;


#ifdef __cplusplus
}
#endif
