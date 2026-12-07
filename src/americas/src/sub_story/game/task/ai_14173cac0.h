#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"

#define FD_SLOTS_class_1461c9c80 FD_SLOTS_class_1463a7d40
struct class_1461c9c80_vtbl { FD_SLOTS_class_1461c9c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9c80_vtbl) == 184, "");
#define FD_FIELDS_class_1461c9c80 FD_FIELDS_class_1463a7d40
struct class_1461c9c80 { union { struct class_1461c9c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9c80 
#ifdef __cplusplus
int32_t vf11(); struct class_1461c9c80 * ctor(void *a2, struct s_1400095e0_35 *a3); struct class_1461c9c80 * ctor_2(); struct class_1461c9c80 * deleting_dtor(uint32_t a2); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9c80) == 408, "");
struct s_14173cb00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[28];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            union { uint32_t f0x34_32; float f0x34_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173cb00_0) == 56, "");

struct class_1461c9c80;
struct s_14173cb00_0;

int8_t sub_14173cb00(struct s_14173cb00_0 *a1);

#ifdef __cplusplus
}
#endif
