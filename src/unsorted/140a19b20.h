#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a19d40_1 s_14002cd70_0
#define s_140a19b20_0 s_14002eb40_47
#define s_140a19b80_0 s_14002eb40_47
#define s_140a19b80_32 s_14002eb40_47
#define s_140a19b80_33 s_14002eb40_47
#define s_140a19ca0_0 s_14002eb40_47
#define s_140a19ca0_32 s_14002eb40_47
#define s_140a19ce0_0 s_14002eb40_47
#define s_140a19ce0_33 s_14002eb40_47
#define s_140a1a210_16 s_1402357a0_36
#define s_140a19ce0_32 s_140989c90_35
#define s_140a19d40_32 s_140001550_32
#define s_140a1a290_0 s_1402bd3b0_33

struct s_140a19d40_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19d40_0) == 112, "");
struct s_140a19d40_33 {
    uint8_t _pad_0x0[5026];
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19d40_33) == 5030, "");

struct s_14002eb40_47;
struct s_14002eb40_47;
struct s_14002eb40_47;
struct s_14002eb40_47;
struct s_140a19d40_0;
struct s_14002cd70_0;
struct s_1402357a0_36;
struct s_1402bd3b0_33;

extern const uint8_t g_146622ca0[];

int8_t sub_140a19b20(struct s_140a19b20_0 *a1);
void sub_140a19b80(struct s_140a19b80_0 *a1);
void sub_140a19ca0(struct s_140a19ca0_0 *a1);
void sub_140a19ce0(struct s_140a19ce0_0 *a1, void *a2);
void sub_140a19d40(struct s_140a19d40_0 *a1, struct s_140a19d40_1 *a2);
struct s_140a1a210_16 *sub_140a1a210(void *a1);
struct s_140a1a290_0 *sub_140a1a290(struct s_140a1a290_0 *a1);

#ifdef __cplusplus
}
#endif
