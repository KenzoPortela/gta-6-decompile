#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409832e0_1 s_1400016d0_33
#define s_1409833f0_1 s_1400016d0_33
#define s_1409835c0_33 s_14031ef90_34
#define s_140983330_0 s_14063ae90_0
#define s_140983380_0 s_14063ae90_0
#define s_1409833f0_0 s_14063ae90_0
#define s_140983550_0 s_14063ae90_0
#define s_140983640_0 s_14063ae90_0
#define s_1409835c0_1 s_140983550_1
#define s_1409835c0_32 s_14003d350_38
#define s_1409835c0_34 s_14003d350_38

struct s_140983550_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[392];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983550_1) == 408, "");

struct s_14063ae90_0;
struct s_1400016d0_33;
struct s_14063ae90_0;
struct s_14063ae90_0;
struct s_14063ae90_0;
struct s_1400016d0_33;
struct s_14063ae90_0;
struct s_140983550_1;
struct s_140983550_1;
struct s_14063ae90_0;

void sub_1409832e0(struct s_14063ae90_0 *a1, struct s_1409832e0_1 *a2, struct s_140983550_1 *a3);
int8_t sub_140983330(struct s_140983330_0 *a1);
void sub_140983380(struct s_140983380_0 *a1, uint32_t a2);
void sub_1409833f0(struct s_1409833f0_0 *a1, struct s_1409833f0_1 *a2, struct s_140983550_1 *a3);
void sub_140983550(struct s_140983550_0 *a1, struct s_140983550_1 *a2);
void *sub_1409835c0(uint32_t a1, struct s_1409835c0_1 *a2);
uint64_t sub_140983640(struct s_140983640_0 *a1);

#ifdef __cplusplus
}
#endif
