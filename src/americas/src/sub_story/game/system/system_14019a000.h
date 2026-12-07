#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_14019a0d0_0 s_14000eac0_0
#define s_14019a160_0 s_14000eac0_0
#define s_14019a160_32 s_14000eac0_32
#define s_14019a3d0_0 s_14000eac0_32
#define s_14019a5e0_0 s_14000eac0_32
#define s_14019a810_0 s_14000eac0_32
#define s_14019a090_33 s_1400b2080_37
#define s_14019a6a0_0 s_140014c60_34
#define s_14019ac60_0 s_14019ab30_0
#define s_14019ac60_1 s_140014c20_0
#define s_14019ac60_32 s_140004ce0_1

#define FD_SLOTS_class_14655e4e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7;
struct class_14655e4e0_vtbl { FD_SLOTS_class_14655e4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e4e0_vtbl) == 64, "");
#define FD_SLOTS_class_14633b810 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633b810_vtbl { FD_SLOTS_class_14633b810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633b810_vtbl) == 24, "");
#define FD_SLOTS_class_14633d530 FD_SLOTS_class_14655e4e0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_14633d530_vtbl { FD_SLOTS_class_14633d530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d530_vtbl) == 160, "");
#define FD_SLOTS_class_146546510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146546510_vtbl { FD_SLOTS_class_146546510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546510_vtbl) == 40, "");
#define FD_SLOTS_class_14668c330 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14668c330_vtbl { FD_SLOTS_class_14668c330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c330_vtbl) == 80, "");
#define FD_SLOTS_class_14655e3d0 FD_SLOTS_class_14668c330
struct class_14655e3d0_vtbl { FD_SLOTS_class_14655e3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e3d0_vtbl) == 80, "");
#define FD_SLOTS_class_14655e498 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655e498_vtbl { FD_SLOTS_class_14655e498 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e498_vtbl) == 16, "");
#define FD_SLOTS_class_1465603d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465603d8_vtbl { FD_SLOTS_class_1465603d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465603d8_vtbl) == 16, "");
#define FD_SLOTS_class_1465c3748 FD_SLOTS_class_146209118
struct class_1465c3748_vtbl { FD_SLOTS_class_1465c3748 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3748_vtbl) == 8, "");
#define FD_SLOTS_class_14668bf60 FD_SLOTS_class_14668b560
struct class_14668bf60_vtbl { FD_SLOTS_class_14668bf60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668bf60_vtbl) == 184, "");
#define FD_FIELDS_class_14655e4e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[24]; \
            uint64_t f0x20_64;  \
        }; \
    };
struct class_14655e4e0 { union { struct class_14655e4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e4e0 
#ifdef __cplusplus
struct class_14655e4e0 * ctor(void *a2); struct class_14655e4e0 * ctor_2(struct class_14655e4e0 *a2); void dtor(); void dtor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e4e0) == 44, "");
#define FD_FIELDS_class_14633b810 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_14633b810 { union { struct class_14633b810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633b810 
#ifdef __cplusplus
struct class_14633b810 * ctor(void *a2, uint8_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633b810) == 32, "");
#define FD_FIELDS_class_14633d530 FD_FIELDS_class_14655e4e0 \
    uint8_t _pad_0x2c[20]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_14633d530 { union { struct class_14633d530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d530 
#ifdef __cplusplus
uint64_t sub_1405601a0(struct s_140001830_35 *a2); uint64_t sub_143ef7cf0(void *a2); uint64_t vf9(struct s_140064f50_2 *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d530) == 80, "");
#define FD_FIELDS_class_146546510 \
    uint64_t f0x8_64;
struct class_146546510 { union { struct class_146546510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546510 
#ifdef __cplusplus
struct class_146546510 * ctor(uint64_t a2); struct class_146546510 * ctor_2(); struct class_146546510 * ctor_4(); struct class_146546510 * ctor_5(uint64_t a2); void vf4(struct class_146546510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546510) == 16, "");
#define FD_FIELDS_class_14668c330 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[15]; \
    uint64_t f0x28_64;
struct class_14668c330 { union { struct class_14668c330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c330 
#ifdef __cplusplus
struct class_14668c330 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf7(struct s_140034e90_1 *a2, uint64_t a3); uint64_t vf8(struct s_140034e90_1 *a2, struct s_140328060_0 *a3); uint64_t vf9(struct s_140034e90_1 *a2, struct class_146699e40 *a3); void * vf1(void *a2, uint32_t a3, void *a4); void * vf2(void *a2, uint32_t a3, void *a4); void * vf3(void *a2, uint32_t a3, void *a4); void * vf4(void *a2, uint32_t a3, void *a4); void * vf5(void *a2, uint32_t a3, void *a4); void * vf6(void *a2, uint32_t a3, void *a4); void sub_143ee4c80(struct class_146699e40 *a2); void sub_143ee4cf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c330) == 48, "");
#define FD_FIELDS_class_14655e3d0 FD_FIELDS_class_14668c330 \
    uint8_t _pad_0x30[24]; \
    uint64_t f0x48_64;
struct class_14655e3d0 { union { struct class_14655e3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e3d0 
#ifdef __cplusplus
struct class_14655e3d0 * ctor(); struct class_14655e3d0 * ctor_2(struct s_140034e90_1 *a2, struct s_140328060_0 *a3); struct class_14655e3d0 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_140034e90_1 *a2, uint64_t a3); uint64_t vf8(struct s_140034e90_1 *a2, struct s_140328060_0 *a3); uint64_t vf9(struct s_140034e90_1 *a2, struct class_146699e40 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e3d0) == 80, "");
#define FD_FIELDS_class_14655e498 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[64]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[120]; \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[120]; \
            uint64_t f0x168_64; \
            uint8_t _pad_0x170[120]; \
            uint64_t f0x1e8_64; \
            uint8_t _pad_0x1f0[120]; \
            uint8_t f0x268_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[72]; \
            uint64_t f0x58_64; \
        }; \
    };
struct class_14655e498 { union { struct class_14655e498_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e498 
#ifdef __cplusplus
struct class_14655e498 * ctor(); struct class_14655e498 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1401ce460_34 *a2); void dtor(); void sub_145054a60();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e498) == 617, "");
#define FD_FIELDS_class_1465603d8 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[64]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[520]; \
    uint64_t f0x270_64;
struct class_1465603d8 { union { struct class_1465603d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465603d8 
#ifdef __cplusplus
__regs_t vf1(struct s_1407645f0_33 *a2, uint8_t a3); struct class_1465603d8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465603d8) == 632, "");
#define FD_FIELDS_class_1465c3748 FD_FIELDS_class_146209118
struct class_1465c3748 { union { struct class_1465c3748_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3748 
#ifdef __cplusplus
struct class_1465c3748 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3748) == 408, "");
#define FD_FIELDS_class_14668bf60 FD_FIELDS_class_14668b560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint8_t f0x108_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[8]; \
            uint64_t f0x100_64; \
        }; \
    };
struct class_14668bf60 { union { struct class_14668bf60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668bf60 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_14668bf60 * ctor_2(uint64_t a2); struct class_14668bf60 * vf0(uint32_t a2, uint32_t a3); void ctor(uint64_t a2, uint32_t a3); void vf1(uint64_t a2, uint64_t a3); void vf5(struct s_1400668b0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668bf60) == 265, "");
struct s_14019a090_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[53];
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019a090_32) == 214, "");
struct s_14019a120_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[104];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019a120_0) == 168, "");
struct s_14019a7d0_32 {
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019a7d0_32) == 115, "");
struct s_14019a870_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019a870_32) == 104, "");
struct s_14019a990_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[34];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019a990_0) == 59, "");
struct s_14019ab30_0 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019ab30_0) == 309, "");
struct s_14019ab30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019ab30_1) == 17, "");
struct s_14019ac60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019ac60_33) == 16, "");

struct class_1461ae0e0;
struct class_14633b810;
struct class_14633d530;
struct class_14655e3d0;
struct class_14655e4e0;
struct class_1465603d8;
struct class_1465c3748;
struct class_146676680;
struct class_14668bf60;
struct class_14668c330;
struct s_14000eac0_0;
struct s_14019a120_0;
struct s_14000eac0_0;
struct s_14000eac0_32;
struct s_14000eac0_32;
struct s_140014c60_34;
struct s_14000eac0_32;
struct s_14019a990_0;
struct s_14019ab30_0;
struct s_14019ab30_1;
struct s_14019ab30_0;
struct s_140014c20_0;

extern const uint8_t g_1461ae0e0[];
extern const uint8_t g_14633b810[];
extern const uint8_t g_14655e3d0[];
extern const uint8_t g_14655e4e0[];
extern const uint8_t g_1465c3748[];
extern const uint8_t g_14668bf60[];
extern const uint8_t g_14668c2b0[];
extern const uint8_t g_14668c300[];
extern const uint8_t g_14668c330[];
extern uint8_t g_1498fa810[];
extern uint8_t g_149fee628[];

void sub_14019a030(struct class_146676680 *a1);
void sub_14019a0d0(struct s_14019a0d0_0 *a1);
void sub_14019a120(struct s_14019a120_0 *a1);
void sub_14019a160(struct s_14019a160_0 *a1, uint64_t a2, uint32_t a3);
void sub_14019a3d0(struct s_14019a3d0_0 *a1);
void sub_14019a5e0(struct s_14019a5e0_0 *a1);
void sub_14019a6a0(struct s_14019a6a0_0 *a1);
struct class_1461ae0e0 *sub_14019a6b0(struct class_1461ae0e0 *a1, uint32_t a2);
struct class_1461ae0e0 *sub_14019a760(struct class_1461ae0e0 *a1, uint32_t a2);
void sub_14019a7d0(void *a1);
void sub_14019a810(struct s_14019a810_0 *a1);
struct class_14633b810 *class_14633b810__deleting_dtor(struct class_14633b810 *self, uint32_t a2);
void sub_14019a990(struct s_14019a990_0 *a1, uint64_t a2);
int32_t sub_14019ab30(struct s_14019ab30_0 *a1, struct s_14019ab30_1 *a2);
void sub_14019ac60(struct s_14019ac60_0 *a1, struct s_14019ac60_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
