#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#define s_14005b720_34 s_14002cd70_0
#define s_145068250_0 s_14003afa0_32

#define FD_SLOTS_class_14667ad00 FD_SLOTS_class_146622660
struct class_14667ad00_vtbl { FD_SLOTS_class_14667ad00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ad00_vtbl) == 328, "");
#define FD_FIELDS_class_14667ad00 FD_FIELDS_class_146622660 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x318[72]; \
            uint32_t f0x360_32; \
            uint8_t _pad_0x364[12]; \
            uint32_t f0x370_32; \
            uint8_t _pad_0x374[160]; \
            uint8_t f0x414_8; \
            uint8_t _pad_0x415[251]; \
            uint32_t f0x510_32; \
            uint32_t f0x514_32; \
            uint8_t f0x518_8; \
            uint8_t _pad_0x519[1]; \
            uint8_t f0x51a_8; \
            uint8_t _pad_0x51b[5]; \
            uint32_t f0x520_32; \
            uint16_t f0x524_16; \
            uint8_t _pad_0x526[2]; \
            uint64_t f0x528_64;  \
            uint32_t f0x530_32; \
            uint16_t f0x534_16; \
            uint8_t _pad_0x536[2]; \
            uint64_t f0x538_64;  \
            uint64_t f0x540_64; \
            uint8_t _pad_0x548[24]; \
            uint8_t f0x560_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x318[252]; \
            uint32_t f0x414_32; \
            uint8_t _pad1_0x418[268]; \
            uint32_t f0x524_32; \
            uint8_t _pad1_0x528[12]; \
            uint32_t f0x534_32; \
        }; \
    };
struct class_14667ad00 { union { struct class_14667ad00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ad00 
#ifdef __cplusplus
float vf10(); int8_t vf4(void *a2, void *a3, uint128_t a4); int8_t vf5(uint8_t a2); int8_t vf6(); struct class_14667ad00 * ctor(uint64_t a2, struct s_140005030_32 *a3); struct class_14667ad00 * deleting_dtor(uint32_t a2); struct s_140003a10_33 * vf7(void *a2); struct s_140003a10_33 * vf8(void *a2); uint128_t vf3(void *a2, uint64_t a3, uint64_t a4); uint64_t vf11(void *a2); uint64_t vf12(uint64_t a2, void *a3, void *a4); uint64_t vf14(); uint64_t vf25(); void * vf16(void *a2, uint64_t a3); void * vf17(void *a2, uint64_t a3); void * vf18(void *a2, uint64_t a3, void *a4); void * vf19(void *a2, uint64_t a3); void * vf20(void *a2, uint64_t a3); void * vf21(void *a2, uint64_t a3, void *a4); void * vf22(void *a2, uint64_t a3); void * vf23(void *a2, uint64_t a3); void * vf24(void *a2, uint64_t a3, void *a4); void * vf35(void *a2, void *a3); void * vf37(void *a2, uint64_t a3, uint64_t a4); void * vf38(void *a2, uint64_t a3, uint64_t a4); void * vf39(void *a2, uint64_t a3); void * vf9(void *a2, void *a3, uint32_t a4); void dtor(); void vf13(); void vf15(); void vf2(void *a2, uint64_t a3, uint64_t a4); void vf26(void *a2, void *a3, uint64_t a4, uint64_t a5); void vf27(void *a2); void vf28(void *a2, uint64_t a3); void vf29(void *a2, void *a3, uint64_t a4, uint64_t a5); void vf31(void *a2); void vf32(void *a2, uint64_t a3); void vf40(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ad00) == 1377, "");
struct s_14005b720_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b720_0) == 32, "");
struct s_14005b720_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[82264];
    uint64_t f0x14188_64;
    uint8_t _pad_0x14190[14];
    uint16_t f0x1419e_16;
    uint8_t _pad_0x141a0[8];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b720_32) == 82352, "");
struct s_14005b720_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b720_33) == 112, "");
struct s_14005b720_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[5];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005b720_35) == 26, "");
#define s_14005b720_36 class_14667ad00

struct s_14005b720_0;
struct s_14003afa0_32;

int32_t sub_14005b720(struct s_14005b720_0 *a1, struct s_145068250_0 *a2, uint16_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
