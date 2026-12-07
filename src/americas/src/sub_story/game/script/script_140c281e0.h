#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c28260_2 s_140058f30_0
#define s_140c28420_3 s_140c28260_0
#define s_140c28260_1 s_1406d0010_45
#define s_140c28260_32 s_140057af0_32
#define s_140c28420_33 s_140c28420_32
#define s_140c28420_34 s_140c28420_32
#define s_140c28420_35 s_140c28420_32
#define s_140c28420_36 s_140c28420_32
#define s_140c28420_37 s_140c28420_32
#define s_140c28420_38 s_140c28420_32
#define s_140c28420_39 s_140c28420_32
#define s_140c28420_40 s_140c28420_32
#define s_140c28420_41 s_140c28420_32
#define s_140c28420_42 s_140c28420_32
#define s_140c28420_43 s_140c28420_32
#define s_140c28420_44 s_140c28420_32
#define s_140c28420_45 s_140c28420_32
#define s_140c28420_46 s_140c28420_32
#define s_140c28420_47 s_140c28420_32
#define s_140c28420_48 s_140c28420_32
#define s_140c28420_49 s_140c28420_32
#define s_140c28420_50 s_140c28420_32
#define s_140c28420_51 s_140c28420_32
#define s_140c28420_52 s_140c28420_32
#define s_140c28420_53 s_140c28420_32
#define s_140c28420_54 s_140c28420_32
#define s_140c28420_55 s_140c28420_32
#define s_140c28420_56 s_140c28420_32
#define s_140c28420_57 s_140c28420_32
#define s_140c28420_58 s_140c28420_32
#define s_140c28420_59 s_140c28420_32
#define s_140c28420_60 s_140c28420_32
#define s_140c28420_61 s_140c28420_32
#define s_140c28420_62 s_140c28420_32
#define s_140c28420_63 s_140c28420_32
#define s_140c28420_64 s_140c28420_32
#define s_140c28420_65 s_140c28420_32
#define s_140c28420_66 s_140c28420_32
#define s_140c28420_67 s_140c28420_32
#define s_140c28420_68 s_140c28420_32
#define s_140c28420_69 s_140c28420_32

struct s_140c28260_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28260_0) == 44, "");
struct s_140c283d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[57624];
    uint32_t f0xe164_32;
    uint8_t _pad_0xe168[16];
    union { uint32_t f0xe178_32; float f0xe178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c283d0_0) == 57724, "");
struct s_140c28420_32 {
    uint8_t _pad_0x0[57720];
    union { uint32_t f0xe178_32; float f0xe178_f32; };
    uint8_t _pad_0xe17c[4];
    uint32_t f0xe180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28420_32) == 57732, "");

struct s_140c28260_0;
struct s_1406d0010_45;
struct s_140058f30_0;
struct s_140c283d0_0;
struct s_140c28260_0;

extern uint32_t g_14a020ec4;
extern uint64_t g_14a020ec8;

void sub_140c281e0(struct s_140c28260_1 *a1, struct s_140c28260_2 *a2);
void sub_140c281f0(struct s_140c28260_1 *a1, struct s_140c28260_2 *a2);
void sub_140c28260(struct s_140c28260_0 *a1, struct s_140c28260_1 *a2, struct s_140c28260_2 *a3);
int32_t sub_140c283d0(struct s_140c283d0_0 *a1);
int8_t sub_140c28410(void);
void sub_140c28420(void *a1, void *a2, uint64_t a3, struct s_140c28420_3 *a4);

#ifdef __cplusplus
}
#endif
