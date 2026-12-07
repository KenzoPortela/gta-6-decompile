#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2ce80_0 s_14047ecf0_0
#define s_140a2cf20_1 s_140637e10_0
#define s_140a2c890_33 s_14001b020_1
#define s_140a2c890_34 s_140a2c830_16
#define s_140a2ca60_0 s_14004cb50_0
#define s_140a2cae0_33 s_14004cba0_33
#define s_140a2cae0_34 s_14001b020_1
#define s_140a2cba0_33 s_14004cba0_33
#define s_140a2cba0_34 s_14001b020_1
#define s_140a2cbf0_32 s_140001550_32
#define s_140a2cbf0_33 s_140003a10_33
#define s_140a2cbf0_34 s_140003fc0_33
#define s_140a2cbf0_35 s_140003a10_33
#define s_140a2cbf0_36 s_140003a10_33
#define s_140a2cbf0_37 s_140003a10_33
#define s_140a2cbf0_38 s_140003a10_33
#define s_140a2cbf0_39 s_140003a10_33

#define FD_SLOTS_class_1461fcc50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fcc50_vtbl { FD_SLOTS_class_1461fcc50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fcc50_vtbl) == 48, "");
#define FD_SLOTS_class_1465f5600 FD_SLOTS_class_1461fcc50
struct class_1465f5600_vtbl { FD_SLOTS_class_1465f5600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5600_vtbl) == 48, "");
#define FD_FIELDS_class_1461fcc50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t f0xa_8; \
            uint8_t f0xb_8; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[24]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[32]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[96]; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[7]; \
            uint32_t f0xe8_32; \
            uint8_t f0xec_8; \
            uint8_t f0xed_8; \
            uint8_t f0xee_8; \
            uint8_t f0xef_8; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad1_0xc[223]; \
            uint32_t f0xeb_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[2]; \
            uint16_t f0xa_16; \
        }; \
    };
struct class_1461fcc50 { union { struct class_1461fcc50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fcc50 
#ifdef __cplusplus
struct class_1461fcc50 * ctor(uint32_t a2, uint8_t a3); struct class_1461fcc50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fcc50) == 240, "");
#define FD_FIELDS_class_1465f5600 FD_FIELDS_class_1461fcc50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xf0_32; \
            uint8_t f0xf4_8; \
            uint8_t f0xf5_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf0[4]; \
            uint16_t f0xf4_16; \
        }; \
    };
struct class_1465f5600 { union { struct class_1465f5600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5600 
#ifdef __cplusplus
struct class_1465f5600 * ctor(uint32_t a2, uint8_t a3); struct class_1465f5600 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5600) == 246, "");
struct s_140a2cae0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2cae0_0) == 16, "");
struct s_140a2cae0_32 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2cae0_32) == 488, "");
struct s_140a2cb30_32 {
    uint8_t _pad_0x0[572];
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2cb30_32) == 576, "");
struct s_140a2cba0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2cba0_0) == 16, "");
struct s_140a2cba0_32 {
    uint8_t _pad_0x0[1352];
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2cba0_32) == 1360, "");
struct s_140a2cec0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2cec0_1) == 32, "");
#define s_140a2ca60_2 class_146377e70
#define s_140a2cf20_0 class_146377e70
#define s_140a2cb70_0 class_1463cbe70
#define s_140a2d090_0 class_1463cbe70
#define s_140a2c890_32 class_146628a10

struct class_1461fcc50;
struct class_1461fcc80;
struct class_146377e70;
struct class_1463cbe70;
struct class_1465a8df0;
struct class_1465f5600;
struct class_1465f5ad0;
struct class_1465f5b60;
struct class_1465f5bf0;
struct class_1465f5c80;
struct s_14004cb50_0;
#define s_140a2ca60_2 class_146377e70
struct class_146377e70;
struct s_140a2cae0_0;
#define s_140a2cb70_0 class_1463cbe70
struct class_1463cbe70;
struct s_140a2cba0_0;
struct s_14047ecf0_0;
struct s_140a2cec0_1;
struct s_140637e10_0;

extern const v256_t g_14616b5c0;
extern const uint8_t g_1461fcc50[];
extern const uint8_t g_1461fcc80[];
extern const uint8_t g_146377e70[];
extern const uint8_t g_1463cbe70[];
extern const uint8_t g_1465f5600[];
extern const uint8_t g_1465f5ad0[];
extern const uint8_t g_1465f5b60[];
extern const uint8_t g_1465f5bf0[];
extern const uint8_t g_1465f5c80[];
extern uint32_t g_1499338cc;
extern uint64_t g_1499338d0;
extern uint64_t g_1499ab798;

uint64_t sub_140a2c890(void *a1, uint64_t a2, uint32_t a3, struct class_146377e70 *a4);
uint64_t sub_140a2ca60(struct s_140a2ca60_0 *a1, uint64_t a2, struct s_140a2ca60_2 *a3);
void sub_140a2cae0(struct s_140a2cae0_0 *a1, uint64_t a2);
void sub_140a2cb70(struct s_140a2cb70_0 *a1, void *a2);
void sub_140a2cba0(struct s_140a2cba0_0 *a1, uint64_t a2);
struct s_140a2ce80_0 *sub_140a2ce80(struct s_140a2ce80_0 *a1);
void sub_140a2cec0(void *a1, struct s_140a2cec0_1 *a2, void *a3);
void sub_140a2d090(struct class_1463cbe70 *a1);

#ifdef __cplusplus
}
#endif
