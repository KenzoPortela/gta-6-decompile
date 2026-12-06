#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410d6220_0 s_14019bbb0_0
#define s_1410d6220_32 s_140072420_39
#define s_1410d6220_33 s_14041bc50_35
#define s_1410d6220_34 s_140072420_39
#define s_1410d6460_32 s_140001550_32
#define s_1410d6460_33 s_140003a10_33
#define s_1410d6460_35 s_14012ac20_32
#define s_1410d6520_32 s_140001550_32
#define s_1410d6520_33 s_140003a10_33
#define s_1410d6520_34 s_1410d6460_34

struct s_1410d6460_34 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4532];
    uint8_t f0x12d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d6460_34) == 4825, "");

struct s_14019bbb0_0;

extern uint64_t g_1471bfec0;
extern uint64_t g_1471bfee0;
extern uint64_t g_1471bfee8;

void sub_1410d6220(struct s_1410d6220_0 *a1, int32_t a2);
void sub_1410d6400(void);
uint64_t sub_1410d6410(void);
void sub_1410d6460(void);
uint64_t sub_1410d6520(void);
uint64_t sub_1410d6590(void);
void sub_1410d65b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
