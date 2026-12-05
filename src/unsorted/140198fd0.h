#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140198fd0_0 s_14005c700_36
#define s_140199190_0 s_14005c700_36
#define s_140199190_32 s_14005c700_37
#define s_140199190_33 s_14005d3e0_45
#define s_140199190_34 s_14005d3e0_47
#define s_140198fd0_1 s_14005d3e0_0

struct s_140199190_1 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[1068];
    uint16_t f0x534_16;
    uint16_t f0x536_16;
    uint16_t f0x538_16;
    uint16_t f0x53a_16;
    uint16_t f0x53c_16;
    uint16_t f0x53e_16;
    uint64_t f0x540_64;
    uint64_t f0x548_64;
    uint64_t f0x550_64;
    uint8_t f0x558_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140199190_1) == 1369, "");

struct s_14005c700_36;
struct s_14005d3e0_0;
struct s_14005c700_36;
struct s_140199190_1;

void sub_140198fd0(struct s_140198fd0_0 *a1, struct s_140198fd0_1 *a2, float a3, uint64_t a4, uint32_t a5);
void sub_140199190(struct s_140199190_0 *a1, struct s_140199190_1 *a2);

#ifdef __cplusplus
}
#endif
