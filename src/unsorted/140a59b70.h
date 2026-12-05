#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a59b70_0 s_1406a2840_0
#define s_140a59b70_40 s_1406a2ab0_34
#define s_140a59b70_44 s_1406a2ab0_40
#define s_140a59b70_32 s_140001550_32
#define s_140a59b70_33 s_140003a10_33
#define s_140a59b70_34 s_14002dab0_33
#define s_140a59b70_35 s_140003a10_33
#define s_140a59b70_36 s_1400095e0_35
#define s_140a59b70_37 s_140003a10_33
#define s_140a59b70_38 s_140003a10_33
#define s_140a59b70_39 s_140003a10_33
#define s_140a59b70_41 s_140003a10_33
#define s_140a59b70_42 s_140003a10_33
#define s_140a59b70_43 s_140003a10_33
#define s_140a59b70_45 s_140003a10_33
#define s_140a59b70_46 s_140038110_0
#define s_140a59b70_47 s_140003a10_33
#define s_140a59b70_48 s_140003a10_33
#define s_140a59b70_49 s_140003a10_33
#define s_140a59b70_50 s_140003a10_33

struct s_140a59b70_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59b70_1) == 22, "");

struct s_1406a2840_0;
struct s_140a59b70_1;

struct s_140a59b70_0 *sub_140a59b70(struct s_140a59b70_0 *a1, struct s_140a59b70_1 *a2);

#ifdef __cplusplus
}
#endif
