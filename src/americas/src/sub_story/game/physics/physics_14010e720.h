#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"

#define FD_SLOTS_class_14667b160 FD_SLOTS_class_14667b510 \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37;
struct class_14667b160_vtbl { FD_SLOTS_class_14667b160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b160_vtbl) == 304, "");
#define FD_FIELDS_class_14667b160 FD_FIELDS_class_14667b510
struct class_14667b160 { union { struct class_14667b160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b160 
#ifdef __cplusplus
int32_t vf23(struct s_1402bc310_32 *a2); int8_t vf16(struct s_1447c9020_1 *a2, void *a3, void *a4); struct class_14667b160 * ctor(void *a2); struct class_14667b160 * ctor_2(); struct class_14667b160 * deleting_dtor(uint32_t a2); uint64_t sub_1447c5a30(); uint64_t vf31(int32_t a2, void *a3, int32_t a4); uint64_t vf35(uint64_t a2, void *a3, void *a4); void dtor(); void sub_1447c63b0(struct s_14005d3e0_38 *a2); void sub_1447c65a0(); void sub_1447cb070(); void vf15(struct s_145e71590_1 *a2); void vf36(uint64_t a2, void *a3, void *a4); void vf37(uint64_t a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b160) == 408, "");
struct s_14010e720_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[1];
            uint8_t f0x3_8;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e720_1) == 12, "");

struct class_14667b090;
struct s_14010e720_1;
#define s_142116d40_0 class_14667b160
struct class_14667b160;

extern const uint8_t g_14667c280[];

void sub_14010e720(struct s_142116d40_0 *a1, struct s_14010e720_1 *a2, struct class_14667b090 *a3, void *a4);

#ifdef __cplusplus
}
#endif
