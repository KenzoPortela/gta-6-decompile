#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411198a0_0 s_140268ef0_32
#define s_141119cc0_0 s_140268ef0_32
#define s_1411198a0_32 s_140001550_32
#define s_1411198a0_34 s_140003a10_33
#define s_141119be0_0 s_141119b50_0
#define s_141119ba0_0 s_140a66b00_0
#define s_141119be0_32 s_14001a900_38

struct s_1411198a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411198a0_33) == 104936, "");
struct s_141119b50_0 {
    uint8_t _pad_0x0[104580];
    uint32_t f0x19884_32;
    uint8_t _pad_0x19888[312];
    uint8_t f0x199c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119b50_0) == 104897, "");
struct s_141119cc0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119cc0_32) == 104936, "");
struct s_141119cc0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119cc0_33) == 104936, "");

struct s_140268ef0_32;
struct s_141119b50_0;
struct s_140a66b00_0;
struct s_141119b50_0;
struct s_140268ef0_32;

extern uint32_t g_148764edc;
extern uint32_t g_148764ee0;
extern uint64_t g_14ab772e0;

void sub_1411198a0(struct s_1411198a0_0 *a1);
int8_t sub_141119b50(struct s_141119b50_0 *a1);
int32_t sub_141119ba0(struct s_141119ba0_0 *a1);
int8_t sub_141119be0(struct s_141119be0_0 *a1, void *a2);
uint128_t sub_141119cb0(void *a1, void *a2);
void sub_141119cc0(struct s_141119cc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
