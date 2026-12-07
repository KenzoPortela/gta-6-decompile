#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"
#define s_140c4c140_32 s_1400016d0_33
#define s_140c4c4b0_32 s_1400016d0_33
#define s_140c4c4b0_33 s_1400016d0_33
#define s_140c4c520_0 s_1400016d0_33
#define s_140c4c5a0_0 s_1400016d0_33
#define s_140c4c140_35 s_140026960_0
#define s_140c4c520_32 s_14003d350_38
#define s_140c4c5a0_32 s_14003d080_35
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465c8bb0 FD_SLOTS_class_1465c8c20
struct class_1465c8bb0_vtbl { FD_SLOTS_class_1465c8bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8bb0_vtbl) == 104, "");
#define FD_FIELDS_class_1465c8bb0 FD_FIELDS_class_1465c8c20 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1465c8bb0 { union { struct class_1465c8bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8bb0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465c8bb0 * ctor(struct class_1465d4be0 *a2, void *a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8bb0) == 72, "");
struct s_140c4c140_33 {
    uint8_t _pad_0x0[1856];
    union { uint32_t f0x740_32; float f0x740_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c140_33) == 1860, "");
struct s_140c4c140_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c140_34) == 7864, "");
struct s_140c4c5a0_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c5a0_33) == 84, "");
#define s_140c4c560_0 class_1465c8bb0

struct class_1465c8bb0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140214df0_32;

int32_t sub_140c4c4b0(struct s_144db7a60_0 *a1);
int8_t sub_140c4c520(struct s_140c4c520_0 *a1, uint32_t a2);
int8_t sub_140c4c560(struct class_1465c8bb0 *a1);
int32_t sub_140c4c5a0(struct s_140c4c5a0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
