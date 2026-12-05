#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd27e0_1 s_1400016d0_33
#define s_140bd2920_0 s_140217560_32
#define s_140bd2920_32 s_140217560_33
#define s_140bd27e0_32 s_140007210_32
#define s_140bd28d0_32 s_1402da0c0_54
#define s_140bd29f0_32 s_140049890_33
#define s_140bd29f0_33 s_140049890_34
#define s_140bd29f0_34 s_140049890_33
#define s_140bd29f0_35 s_140049890_34
#define s_140bd29f0_36 s_140049890_33
#define s_140bd29f0_37 s_140049890_34
#define s_140bd29f0_38 s_140049890_33
#define s_140bd29f0_39 s_140049890_34
#define s_140bd29f0_40 s_140049890_33
#define s_140bd29f0_41 s_140049890_34
#define s_140bd2e20_32 s_140308e40_1
#define s_140217560_1 s_1400016d0_33
#define s_140217560_2 s_1400016d0_33

struct s_140bd29f0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd29f0_2) == 36, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140217560_32;
struct s_140bd29f0_2;

extern uint64_t g_14908f808;
extern uint64_t g_14908f810;
extern uint64_t g_14908f818;
extern uint64_t g_14908f820;
extern uint64_t g_149fefb08;

int32_t sub_140bd27e0(void *a1, struct s_140bd27e0_1 *a2);
int32_t sub_140bd2870(uint64_t a1, uint32_t a2);
int32_t sub_140bd28d0(void *a1, uint32_t a2);
int32_t sub_140bd2920(struct s_140bd2920_0 *a1, uint32_t a2);
int8_t sub_140bd29f0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, struct s_140bd29f0_2 *a3);
int32_t sub_140bd2e20(uint64_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
