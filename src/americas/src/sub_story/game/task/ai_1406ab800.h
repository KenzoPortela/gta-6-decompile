#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#define s_1406ab800_32 s_140006410_0

#define FD_SLOTS_class_1465a06b0 FD_SLOTS_class_1465a1bc0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465a06b0_vtbl { FD_SLOTS_class_1465a06b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a06b0_vtbl) == 80, "");
#define FD_FIELDS_class_1465a06b0 FD_FIELDS_class_1465a1bc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint16_t f0x92_16; \
            uint8_t _pad_0x94[1020]; \
            uint32_t f0x490_32; \
            uint32_t f0x494_32; \
            uint8_t f0x498_8; \
            uint8_t f0x499_8; \
            uint8_t _pad_0x49a[2]; \
            uint32_t f0x49c_32; \
            uint8_t _pad_0x4a0[128]; \
            uint32_t f0x520_32; \
            uint32_t f0x524_32; \
            uint32_t f0x528_32; \
            uint32_t f0x52c_32; \
            uint8_t f0x530_8; \
            uint8_t f0x531_8; \
            uint8_t f0x532_8; \
            uint8_t f0x533_8; \
            uint8_t f0x534_8; \
            uint8_t f0x535_8; \
            uint8_t f0x536_8; \
            uint8_t _pad_0x537[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[72]; \
            uint32_t f0x90_32; \
            uint8_t _pad1_0x94[1024]; \
            uint64_t f0x494_64; \
            uint8_t _pad1_0x49c[147]; \
            uint64_t f0x52f_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x48[1104]; \
            uint32_t f0x498_32; \
            uint8_t _pad2_0x49c[148]; \
            uint16_t f0x530_16; \
            uint8_t _pad2_0x532[2]; \
            uint16_t f0x534_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x48[1104]; \
            uint64_t f0x498_64; \
            uint8_t _pad3_0x4a0[144]; \
            uint32_t f0x530_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x48[1257]; \
            uint16_t f0x531_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad5_0x48[1257]; \
            uint32_t f0x531_32; \
        }; \
    };
struct class_1465a06b0 { union { struct class_1465a06b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a06b0 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int32_t vf2(); int32_t vf3(struct s_14044f900_0 *a2); int32_t vf4(struct s_14044f900_0 *a2); int32_t vf5(struct s_14027aab0_32 *a2, int32_t a3, uint64_t a4); int32_t vf7(); int32_t vf9(void *a2); int8_t vf8(); struct class_1465a06b0 * ctor(uint64_t a2, struct s_1400c87d0_33 *a3); struct class_1465a06b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a06b0) == 1336, "");
struct s_1406ab800_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[12];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint16_t f0x92_16;
            uint8_t _pad_0x94[1020];
            uint32_t f0x490_32;
            uint32_t f0x494_32;
            uint8_t _pad_0x498[4];
            uint32_t f0x49c_32;
            uint8_t _pad_0x4a0[128];
            uint32_t f0x520_32;
            uint32_t f0x524_32;
            uint32_t f0x528_32;
            uint32_t f0x52c_32;
            uint8_t _pad_0x530[1];
            uint8_t f0x531_8;
            uint8_t f0x532_8;
            uint8_t f0x533_8;
            uint8_t f0x534_8;
            uint8_t f0x535_8;
            uint8_t f0x536_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[104];
            uint32_t f0x90_32;
            uint8_t _pad1_0x94[1024];
            uint64_t f0x494_64;
            uint8_t _pad1_0x49c[149];
            uint16_t f0x531_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ab800_0) == 1335, "");

struct class_1465a06b0;

int32_t sub_1406ab800(struct class_1465a06b0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
