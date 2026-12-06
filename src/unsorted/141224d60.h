#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141224d60_0 s_1402112f0_0
#define s_1412250d0_0 s_1402112f0_0
#define s_141225210_0 s_1402112f0_0
#define s_1412253c0_0 s_1402112f0_0
#define s_1412253d0_0 s_1402112f0_0
#define s_141225b20_0 s_1402112f0_0
#define s_1412250d0_32 s_140302de0_32
#define s_1412254e0_0 s_140eef7d0_0
#define s_141224d60_34 s_140eef7d0_2
#define s_141224d60_32 s_140001550_32
#define s_141224d60_33 s_140001440_34
#define s_141224d60_35 s_140003a10_33
#define s_141224d60_36 s_140003fc0_33
#define s_141224d60_37 s_140001440_34
#define s_141224d60_38 s_140001440_32
#define s_141224d60_39 s_140fe1140_35
#define s_1412250d0_34 s_140036d30_32
#define s_141225120_32 s_14012e0f0_35
#define s_1412251c0_32 s_1404343a0_40
#define s_141225210_32 s_140001440_34
#define s_1412252f0_0 s_14003a110_32
#define s_1412252f0_1 s_140001440_32
#define s_1412253d0_32 s_140001550_32
#define s_1412253d0_33 s_140003a10_33
#define s_1412253d0_34 s_140003fc0_33
#define s_141225530_1 s_140001440_32
#define s_141225580_0 s_1411cd590_32
#define s_141225800_0 s_141225580_0
#define s_141225610_32 s_140002320_36
#define s_141225690_0 s_1400277e0_0
#define s_1412257a0_0 s_14007c4d0_32
#define s_1412257a0_32 s_1400019e0_34
#define s_1412257a0_33 s_14008e140_35
#define s_141225800_32 s_140002320_36
#define s_141225a80_0 s_14003eee0_32
#define s_141225ad0_0 s_1400095e0_32
#define s_141225b20_32 s_140001440_34
#define s_140eef7d0_1 s_1401013c0_1
#define s_142cc3fe0_0 s_1400016d0_33
#define s_145224ba0_1 s_1400016d0_33

struct s_1412250d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412250d0_33) == 16, "");
struct s_1412255f0_0 {
    uint8_t _pad_0x0[4128];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412255f0_0) == 4136, "");

struct s_1401013c0_1;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_14003a110_32;
struct s_140001440_32;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_140eef7d0_0;
struct s_140001440_32;
struct s_1411cd590_32;
struct s_1412255f0_0;
struct s_1400277e0_0;
struct s_14007c4d0_32;
struct s_1411cd590_32;
struct s_14003eee0_32;
struct s_1400095e0_32;
struct s_1402112f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141224d60(struct s_141224d60_0 *a1, struct s_140eef7d0_1 *a2, uint8_t a3);
void sub_1412250c0(struct s_141225210_0 *a1);
void sub_1412250d0(struct s_1412250d0_0 *a1, void *a2);
void sub_141225120(void *a1);
void sub_1412251c0(void *a1, void *a2);
__regs_t sub_141225210(struct s_141225210_0 *a1, struct s_1412252f0_0 *a2, uint64_t a3);
void sub_1412252e0(struct s_1412252f0_0 *a1, struct s_1412252f0_1 *a2);
void sub_1412252f0(struct s_1412252f0_0 *a1, struct s_1412252f0_1 *a2);
void sub_141225340(void *a1, uint32_t a2);
int8_t sub_141225350(uint32_t a1);
uint64_t sub_141225380(uint64_t a1, uint32_t a2);
void sub_1412253c0(struct s_1412253c0_0 *a1, void *a2);
void sub_1412253d0(struct s_1412253d0_0 *a1, struct s_145224ba0_1 *a2);
struct s_1412254e0_0 *sub_1412254e0(struct s_1412254e0_0 *a1);
void sub_141225520(void *a1, struct s_141225530_1 *a2);
void sub_141225530(void *a1, struct s_141225530_1 *a2);
void sub_141225570(void *a1, uint32_t a2);
int8_t sub_141225580(struct s_141225580_0 *a1, void *a2);
uint64_t sub_1412255b0(uint64_t a1, uint32_t a2);
void sub_1412255f0(struct s_1412255f0_0 *a1, uint64_t a2);
int32_t sub_141225610(uint32_t a1, void *a2, uint64_t a3);
int8_t sub_141225690(struct s_141225690_0 *a1, void *a2);
struct s_1412257a0_0 *sub_1412257a0(struct s_1412257a0_0 *a1, uint64_t a2);
int8_t sub_141225800(struct s_141225800_0 *a1, uint32_t a2);
void sub_141225a80(struct s_141225a80_0 *a1, uint64_t a2);
void sub_141225ad0(struct s_141225ad0_0 *a1, uint64_t a2);
void sub_141225b20(struct s_141225b20_0 *a1, struct s_142cc3fe0_0 *a2);

#ifdef __cplusplus
}
#endif
