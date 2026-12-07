#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dae4e0_0 s_14023cbc0_0
#define s_140dae570_0 s_14023cbc0_0
#define s_140dae3b0_32 s_140001550_32
#define s_140dae3b0_33 s_140001550_33
#define s_140dae4f0_0 s_14024d260_0
#define s_140dae570_32 s_140005d90_32
#define s_140dae740_33 s_140dae740_32
#define s_140dae740_34 s_140dae740_32
#define s_140dae740_35 s_140dae740_32
#define s_140dae740_36 s_140dae740_32
#define s_140dae740_37 s_140dae740_32
#define s_140dae740_38 s_140dae740_32
#define s_140dae740_39 s_140dae740_32
#define s_140dae740_40 s_140dae740_32
#define s_140dae740_41 s_140dae740_32
#define s_140dae740_42 s_140dae740_32
#define s_140dae740_43 s_140dae740_32
#define s_140dae740_44 s_140dae740_32
#define s_140dae740_45 s_140dae740_32
#define s_140dae740_46 s_140dae740_32
#define s_140dae740_47 s_140dae740_32
#define s_140dae740_48 s_140dae740_32
#define s_140dae740_49 s_140dae740_32

struct s_140dae3b0_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[245784];
    uint32_t f0x3c098_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae3b0_0) == 245916, "");
struct s_140dae570_33 {
    uint8_t _pad_0x0[2324];
    uint32_t f0x914_32;
    uint64_t f0x918_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae570_33) == 2336, "");
struct s_140dae740_32 {
    uint8_t _pad_0x0[2844];
    uint32_t f0xb1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae740_32) == 2848, "");

struct s_140dae3b0_0;
struct s_14023cbc0_0;
struct s_14024d260_0;
struct s_14023cbc0_0;

extern uint32_t g_14800446c;
extern uint32_t g_148004470;

int8_t sub_140dae390(void);
void sub_140dae3b0(struct s_140dae3b0_0 *a1);
void sub_140dae4e0(struct s_140dae4e0_0 *a1);
void sub_140dae4f0(struct s_140dae4f0_0 *a1, uint64_t a2);
uint64_t sub_140dae570(struct s_140dae570_0 *a1);
void sub_140dae740(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
