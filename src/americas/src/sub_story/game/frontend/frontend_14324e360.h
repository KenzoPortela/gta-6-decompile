#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

#define FD_SLOTS_class_1463dc0b0 FD_SLOTS_class_1465b51e0 \
    fn_t vf4;
struct class_1463dc0b0_vtbl { FD_SLOTS_class_1463dc0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc0b0_vtbl) == 40, "");
#define FD_SLOTS_class_1465b5208 \
    fn_t vf0_deleting_dtor;
struct class_1465b5208_vtbl { FD_SLOTS_class_1465b5208 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5208_vtbl) == 8, "");
#define FD_FIELDS_class_1463dc0b0 FD_FIELDS_class_1465b51e0 \
    uint8_t _pad_0x10[32]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[5188]; \
    uint32_t f0x1488_32; \
    uint8_t _pad_0x148c[4]; \
    uint32_t f0x1490_32; \
    uint8_t _pad_0x1494[4]; \
    uint32_t f0x1498_32; \
    uint8_t _pad_0x149c[5188]; \
    uint32_t f0x28e0_32; \
    uint8_t _pad_0x28e4[4]; \
    uint32_t f0x28e8_32; \
    uint8_t _pad_0x28ec[4]; \
    uint32_t f0x28f0_32; \
    uint8_t _pad_0x28f4[5188]; \
    uint32_t f0x3d38_32; \
    uint8_t _pad_0x3d3c[4]; \
    uint32_t f0x3d40_32; \
    uint8_t _pad_0x3d44[4]; \
    uint32_t f0x3d48_32; \
    uint8_t _pad_0x3d4c[5188]; \
    uint32_t f0x5190_32; \
    uint8_t _pad_0x5194[4]; \
    uint32_t f0x5198_32; \
    uint8_t _pad_0x519c[4]; \
    uint32_t f0x51a0_32; \
    uint8_t _pad_0x51a4[5188]; \
    uint32_t f0x65e8_32; \
    uint8_t _pad_0x65ec[4]; \
    uint32_t f0x65f0_32;
struct class_1463dc0b0 { union { struct class_1463dc0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc0b0 
#ifdef __cplusplus
struct class_1463dc0b0 * deleting_dtor(uint32_t a2); uint64_t dtor(); void vf1(struct class_146187d60 *a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc0b0) == 26100, "");
#define FD_FIELDS_class_1465b5208
struct class_1465b5208 { union { struct class_1465b5208_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5208 
#ifdef __cplusplus
struct class_1465b5208 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5208) == 8, "");
struct s_14324e4b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[127];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[159];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint64_t f0x124_64;
    uint8_t _pad_0x12c[128];
    uint32_t f0x1ac_32;
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[127];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[159];
    uint8_t f0x2d0_8;
    uint8_t _pad_0x2d1[3];
    uint64_t f0x2d4_64;
    uint8_t _pad_0x2dc[128];
    uint32_t f0x35c_32;
    uint8_t f0x360_8;
    uint8_t _pad_0x361[127];
    uint8_t f0x3e0_8;
    uint8_t _pad_0x3e1[159];
    uint8_t f0x480_8;
    uint8_t _pad_0x481[3];
    uint64_t f0x484_64;
    uint8_t _pad_0x48c[128];
    uint32_t f0x50c_32;
    uint8_t f0x510_8;
    uint8_t _pad_0x511[127];
    uint8_t f0x590_8;
    uint8_t _pad_0x591[159];
    uint8_t f0x630_8;
    uint8_t _pad_0x631[3];
    uint64_t f0x634_64;
    uint8_t _pad_0x63c[128];
    uint32_t f0x6bc_32;
    uint8_t f0x6c0_8;
    uint8_t _pad_0x6c1[127];
    uint8_t f0x740_8;
    uint8_t _pad_0x741[159];
    uint8_t f0x7e0_8;
    uint8_t _pad_0x7e1[3];
    uint64_t f0x7e4_64;
    uint8_t _pad_0x7ec[128];
    uint32_t f0x86c_32;
    uint8_t f0x870_8;
    uint8_t _pad_0x871[127];
    uint8_t f0x8f0_8;
    uint8_t _pad_0x8f1[159];
    uint8_t f0x990_8;
    uint8_t _pad_0x991[3];
    uint64_t f0x994_64;
    uint8_t _pad_0x99c[128];
    uint32_t f0xa1c_32;
    uint8_t f0xa20_8;
    uint8_t _pad_0xa21[127];
    uint8_t f0xaa0_8;
    uint8_t _pad_0xaa1[159];
    uint8_t f0xb40_8;
    uint8_t _pad_0xb41[3];
    uint64_t f0xb44_64;
    uint8_t _pad_0xb4c[128];
    uint32_t f0xbcc_32;
    uint8_t f0xbd0_8;
    uint8_t _pad_0xbd1[127];
    uint8_t f0xc50_8;
    uint8_t _pad_0xc51[159];
    uint8_t f0xcf0_8;
    uint8_t _pad_0xcf1[3];
    uint64_t f0xcf4_64;
    uint8_t _pad_0xcfc[128];
    uint32_t f0xd7c_32;
    uint8_t f0xd80_8;
    uint8_t _pad_0xd81[127];
    uint8_t f0xe00_8;
    uint8_t _pad_0xe01[159];
    uint8_t f0xea0_8;
    uint8_t _pad_0xea1[3];
    uint64_t f0xea4_64;
    uint8_t _pad_0xeac[128];
    uint32_t f0xf2c_32;
    uint8_t f0xf30_8;
    uint8_t _pad_0xf31[127];
    uint8_t f0xfb0_8;
    uint8_t _pad_0xfb1[159];
    uint8_t f0x1050_8;
    uint8_t _pad_0x1051[3];
    uint64_t f0x1054_64;
    uint8_t _pad_0x105c[128];
    uint32_t f0x10dc_32;
    uint8_t f0x10e0_8;
    uint8_t _pad_0x10e1[127];
    uint8_t f0x1160_8;
    uint8_t _pad_0x1161[159];
    uint8_t f0x1200_8;
    uint8_t _pad_0x1201[3];
    uint64_t f0x1204_64;
    uint8_t _pad_0x120c[128];
    uint32_t f0x128c_32;
    uint8_t f0x1290_8;
    uint8_t _pad_0x1291[127];
    uint8_t f0x1310_8;
    uint8_t _pad_0x1311[159];
    uint8_t f0x13b0_8;
    uint8_t _pad_0x13b1[3];
    uint64_t f0x13b4_64;
    uint8_t _pad_0x13bc[128];
    uint32_t f0x143c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14324e4b0_0) == 5184, "");
#define s_14324e3c0_0 class_1463dc0b0
#define s_14324e950_0 class_1463dc0d8
#define s_14324e780_0 class_1463dc7f0
#define s_14324e7a0_0 class_1463dc7f0

struct class_1463dc0b0;
struct class_1463dc0d8;
struct class_1463dc7f0;
struct s_14324e4b0_0;
#define s_14324e780_0 class_1463dc7f0
struct class_1463dc7f0;
#define s_14324e950_0 class_1463dc0d8
struct class_1463dc0d8;

extern const uint8_t g_1463dc0b0[];
extern const uint8_t g_1463dc0d8[];
extern const uint8_t g_1463dc7f0[];
extern uint8_t g_146adadc8[];

void sub_14324e3c0(struct class_1463dc0b0 *a1);
void sub_14324e4b0(struct s_14324e4b0_0 *a1);
void sub_14324e780(struct s_14324e780_0 *a1);
void sub_14324e7a0(struct class_1463dc7f0 *a1);
void sub_14324e950(struct s_14324e950_0 *a1);

#ifdef __cplusplus
}
#endif
