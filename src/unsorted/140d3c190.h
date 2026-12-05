#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3c190_33 s_140882510_33
#define s_140d3c190_34 s_1400c82f0_32
#define s_140d3c330_0 s_140755c60_0
#define s_140d3c380_0 s_1402618a0_32
#define s_140c2a520_0 s_1400716e0_0
#define s_145147b60_0 s_1400716e0_0

struct s_140d3c190_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c190_32) == 64, "");

struct class_146401e50;
struct s_1400716e0_0;
struct s_140755c60_0;
struct s_1402618a0_32;
struct s_1400716e0_0;

void sub_140d3c310(struct s_140c2a520_0 *a1);
void sub_140d3c330(struct s_140d3c330_0 *a1, void *a2);
void sub_140d3c380(struct s_140d3c380_0 *a1, void *a2);
void sub_140d3c3d0(struct class_146401e50 *a1);
void sub_140d3c4a0(struct s_145147b60_0 *a1);
void sub_140d3c5c0(struct s_140c2a520_0 *a1);

#ifdef __cplusplus
}
#endif
