#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_14148cb80_32 s_1400016d0_33
#define s_14148cb80_33 s_1400019e0_34
#define s_14148cb80_35 s_14148cb80_34
#define s_14148cb80_36 s_140c11710_33
#define s_14148cb80_37 s_1400019e0_34
#define s_14148cb80_38 s_1400019e0_34
#define s_14148cf00_32 s_140e1ee10_32
#define s_14148cf00_33 s_14004a9e0_33
#define s_14148cf00_34 s_14004a9e0_33
#define s_14148cf00_35 s_14004a9e0_33
#define s_14148cf00_36 s_14004a9e0_33
#define s_14148cf00_38 s_14005bce0_47
#define s_14148d000_0 s_140003730_35

#define FD_SLOTS_class_1466ff2f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17__purecall;
struct class_1466ff2f0_vtbl { FD_SLOTS_class_1466ff2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff2f0_vtbl) == 144, "");
#define FD_SLOTS_class_1466ff390 FD_SLOTS_class_1463cd890 \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53; \
    fn_t vf54; \
    fn_t vf55; \
    fn_t vf56;
struct class_1466ff390_vtbl { FD_SLOTS_class_1466ff390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff390_vtbl) == 456, "");
#define FD_SLOTS_class_14670d8b0 FD_SLOTS_class_1466ff2f0 \
    fn_t vf18;
struct class_14670d8b0_vtbl { FD_SLOTS_class_14670d8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670d8b0_vtbl) == 152, "");
#define FD_FIELDS_class_1466ff2f0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_1466ff2f0 { union { struct class_1466ff2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff2f0 
#ifdef __cplusplus
int32_t vf2(void *a2, struct s_140069d60_32 *a3); void dtor(); void sub_14148da00(struct s_14148da30_0 *a2, uint64_t a3, uint32_t a4); void sub_144c995a0(uint8_t a2); void sub_144c99680(void *a2, uint16_t a3, uint64_t a4, uint32_t a5); void vf11(void *a2, void *a3); void vf12(uint64_t a2, uint64_t a3, struct s_140001440_32 *a4); void vf13(uint64_t a2, uint32_t a3); void vf14(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5); void vf3(); void vf9(uint64_t a2, void *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff2f0) == 40, "");
#define FD_FIELDS_class_1466ff390 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[3]; \
            uint32_t f0xac_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[16]; \
            uint32_t f0xa8_32; \
        }; \
    };
struct class_1466ff390 { union { struct class_1466ff390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff390 
#ifdef __cplusplus
__regs_t vf55(); __regs_t vf55(uint64_t x1); float vf50(); int32_t vf14(); int32_t vf15(); int8_t sub_1418ff910(); int8_t sub_1418ff910(uint64_t x1); int8_t sub_144c8d700(struct class_1466854c0 *a2, struct class_1466cb1e0 *a3); int8_t sub_144c8d7c0(struct class_1466854c0 *a2, struct s_144c8d7c0_2 *a3); struct class_1466ff390 * ctor(uint64_t a2); struct class_1466ff390 * deleting_dtor(uint32_t a2); struct s_14062a410_0 * vf16(); uint64_t vf51(uint64_t a2, struct s_140001440_32 *a3); void * vf49(struct s_144c8caa0_1 *a2, struct s_140001440_32 *a3); void dtor(); void sub_1415594b0(uint8_t a2, uint64_t a3); void sub_144c8d490(struct s_141a0e180_1 *a2, uint32_t a3); void vf13(struct s_1402422a0_32 *a2); void vf3(uint64_t a2, uint8_t a3); void vf40(struct s_141a0e180_1 *a2, uint32_t a3); void vf41(struct s_141a0e180_1 *a2, uint32_t a3); void vf42(); void vf44(); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff390) == 176, "");
#define FD_FIELDS_class_14670d8b0 FD_FIELDS_class_1466ff2f0
struct class_14670d8b0 { union { struct class_14670d8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670d8b0 
#ifdef __cplusplus
int32_t vf2(uint64_t a2, struct s_14148cf00_2 *a3); struct class_14668da10 * vf4(); uint64_t vf18(); void vf5(struct s_14023cbc0_0 *a2, void *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670d8b0) == 40, "");
struct s_14148cb80_34 {
    uint8_t _pad_0x0[3620];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cb80_34) == 3621, "");
struct s_14148cf00_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cf00_2) == 80, "");
struct s_14148cf00_37 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cf00_37) == 536, "");

struct class_14659e650;
struct class_1466ff390;
struct class_14670d8b0;
struct s_14148cf00_2;
struct s_140003730_35;

uint64_t sub_14148cef0(void *a1);
struct class_14659e650 *class_146690ec0__vf2(void);
void sub_14148d000(struct s_14148d000_0 *a1);

#ifdef __cplusplus
}
#endif
