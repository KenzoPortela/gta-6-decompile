#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ea340_32 s_1400016d0_33
#define s_1408eb1a0_33 s_14068c2c0_33
#define s_1408ea8f0_1 s_1408ea340_1
#define s_1408ea340_33 s_1407e7e40_33
#define s_1408ea600_0 s_1408ea340_33
#define s_1408ea600_32 s_1402f3050_36
#define s_1408ea700_32 s_1401a3360_32
#define s_1408ea700_33 s_14003d350_38
#define s_1408ea700_34 s_14003d350_38
#define s_1408ea8f0_32 s_1407e85d0_32
#define s_1408ea8f0_33 s_140014c20_0
#define s_1408eaef0_1 s_140003fc0_0
#define s_1408eaef0_3 s_140001550_33
#define s_1408eb170_0 s_140001550_33
#define s_1408eb1a0_32 s_140001550_32
#define s_1408eb1a0_34 s_140003a10_33
#define s_1408eb1a0_35 s_140003fc0_33
#define s_1408eb1a0_36 s_140003a10_33
#define s_1408eb1a0_37 s_140003a10_33
#define s_1408eb1a0_38 s_140003a10_33
#define s_1408eb1a0_39 s_14068c2c0_39
#define s_1408eb1a0_40 s_140003a10_33
#define s_1408eb1a0_41 s_140003a10_33
#define s_1408eb1a0_42 s_140003a10_33
#define s_1408eb1a0_43 s_140003a10_33
#define s_1408eb1a0_44 s_140003a10_33
#define s_1408eb1a0_45 s_140003a10_33
#define s_1408eb1a0_46 s_140003a10_33
#define s_1408eb1a0_47 s_140003a10_33
#define s_1408eb1a0_48 s_140003a10_33
#define s_1408eb1a0_49 s_140003a10_33
#define s_1408eb1a0_50 s_140003a10_33
#define s_1408eb1a0_51 s_140003a10_33
#define s_1408eb1a0_52 s_140003a10_33
#define s_1408eb1a0_53 s_140003a10_33
#define s_1408eb1a0_54 s_140003a10_33
#define s_1408eb1a0_55 s_140003a10_33
#define s_1408eb1a0_56 s_140003a10_33
#define s_1408eb1a0_57 s_140003a10_33
#define s_1408eb1a0_58 s_140003a10_33
#define s_1408eb1a0_59 s_140003a10_33
#define s_1408eb1a0_60 s_140003a10_33
#define s_1408eb1a0_61 s_140003a10_33
#define s_1408eb1a0_62 s_140003a10_33
#define s_1408eb1a0_63 s_140003a10_33
#define s_1408eb1a0_64 s_140003a10_33
#define s_1408eb1a0_65 s_140003a10_33
#define s_1408eb1a0_66 s_140003a10_33
#define s_1408eb1a0_67 s_140003a10_33
#define s_1408eb1a0_68 s_140003a10_33
#define s_1408eb1a0_69 s_140003a10_33
#define s_1408eb1a0_70 s_140003a10_33
#define s_1408eb1a0_71 s_140003a10_33
#define s_1408eb1a0_72 s_140003a10_33
#define s_1408eb1a0_73 s_140003a10_33
#define s_1408eb1a0_74 s_140003a10_33
#define s_1408eb1a0_75 s_140003a10_33
#define s_1408eb1a0_76 s_140003a10_33
#define s_1408eb1a0_77 s_140003a10_33
#define s_1408eb1a0_78 s_140003a10_33
#define s_1408eb1a0_79 s_140003a10_33
#define s_1408eb1a0_80 s_140003a10_33
#define s_1408eb1a0_81 s_140003a10_33
#define s_1408eb1a0_82 s_140003a10_33
#define s_1408eb1a0_83 s_140003a10_33
#define s_1408eb1a0_84 s_140003a10_33
#define s_1408eb1a0_85 s_140003a10_33
#define s_1408eb1a0_86 s_140003a10_33
#define s_1408eb1a0_87 s_140003a10_33
#define s_1408eb1a0_88 s_140003a10_33
#define s_145414e80_1 s_1400016d0_33

#define FD_SLOTS_class_146682458 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146682458_vtbl { FD_SLOTS_class_146682458 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682458_vtbl) == 16, "");
#define FD_FIELDS_class_146682458 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[64]; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t _pad_0x5a[2]; \
            uint64_t f0x5c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_146682458 { union { struct class_146682458_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682458 
#ifdef __cplusplus
struct class_146682458 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682458) == 100, "");
struct s_1408ea340_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ea340_1) == 36, "");
struct s_1408ea340_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ea340_2) == 16, "");
struct s_1408ea700_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[27872];
    uint32_t f0x6d28_32;
    uint32_t f0x6d2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ea700_0) == 27952, "");
struct s_1408ea8f0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ea8f0_2) == 16, "");
#define s_1408ea340_0 class_1461ddad0
#define s_1408ea8f0_0 class_1461ddad0

struct class_1461ddad0;
struct class_146682458;
struct s_1408ea340_1;
struct s_1408ea340_2;
struct s_1407e7e40_33;
struct s_1408ea700_0;
struct s_1408ea340_1;
struct s_1408ea8f0_2;
struct s_140003fc0_0;
struct s_140001550_33;
struct s_140001550_33;
struct s_1400016d0_33;

extern uint64_t g_149e2ced8;
extern uint16_t g_149e2cee0;

void sub_1408ea600(struct s_1408ea600_0 *a1, struct s_145414e80_1 *a2, uint32_t a3);
void sub_1408ea700(struct s_1408ea700_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_1408ead80(uint32_t a1);
int32_t sub_1408ead90(uint32_t a1);
int32_t sub_1408eadb0(uint32_t a1);
uint64_t sub_1408eaef0(uint32_t a1, struct s_1408eaef0_1 *a2, uint64_t a3, struct s_1408eaef0_3 *a4);
int8_t sub_1408eb140(uint32_t a1, void *a2, uint32_t a3);
void *sub_1408eb170(struct s_1408eb170_0 *a1, uint64_t a2);
void sub_1408eb1a0(uint32_t a1, struct class_146682458 *a2, void *a3);

#ifdef __cplusplus
}
#endif
