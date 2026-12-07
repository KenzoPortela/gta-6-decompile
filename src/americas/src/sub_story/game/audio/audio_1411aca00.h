#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411aca00_39 s_14010ab40_32
#define s_1411aca00_40 s_14010ab40_32
#define s_1411aca00_32 s_14036ec40_0
#define s_1411aca00_36 s_140384c90_32
#define s_1411aca00_37 s_140003730_35
#define s_1411aca00_41 s_1400065c0_32
#define s_1411aca00_43 s_14001bfc0_32
#define s_140b98260_0 s_14036ec40_0
#define s_1415fd070_0 s_14036ec40_0

#define FD_SLOTS_class_1466a1ec0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1ec0_vtbl { FD_SLOTS_class_1466a1ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ec0_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1ec0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466a1e90 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1466a1ec0 { union { struct class_1466a1ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1ec0 
#ifdef __cplusplus
struct class_1466a1ec0 * deleting_dtor(uint32_t a2); void vf4(struct s_1411aca00_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ec0) == 40, "");
struct s_1411aca00_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aca00_1) == 36, "");
struct s_1411aca00_33 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aca00_33) == 15192, "");
struct s_1411aca00_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aca00_34) == 15160, "");
struct s_1411aca00_42 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[21];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aca00_42) == 34, "");
#define s_1411aca00_38 class_1465e3520
#define s_1411aca00_35 class_146696f80

struct class_1465e29a0;
struct class_1466a1ec0;
struct s_14036ec40_0;
struct s_1411aca00_1;
struct s_14036ec40_0;

uint64_t sub_1411ace00(uint32_t a1, struct s_1415fd070_0 *a2);
uint64_t sub_1411ace20(struct s_1415fd070_0 *a1, uint32_t a2);
uint64_t sub_1411ace30(void);
int32_t sub_1411ace50(uint32_t a1, uint32_t a2, void *a3);
uint64_t sub_1411ace80(uint32_t a1, struct s_140b98260_0 *a2);
struct class_1465e29a0 *sub_1411acea0(struct s_140b98260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
